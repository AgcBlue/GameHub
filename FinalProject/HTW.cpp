#include <iostream>
#include <time.h>
#include <stdlib.h>
#include <conio.h>
#include <fstream>

#include "lupta.h"

using namespace std;

ifstream fin("Inventory");
int c = 10, g=14, i2, j2, h=100, sa=5, ds, da, t;


int* RNGMap(int n)
{
    int *m = new int [n];
    for(int i=0; i<n; i++)
    {
        m[i] = rand() % 99 + 1;
        for(int j=0; j<i; j++)
        {
            if(m[i]==m[j])
            {
                int a=1;
                while(a)
                {
                    int gata=1;
                    m[i] = rand() % 99 + 1;
                    for(int o=0; o<i; o++)
                    {
                        if(m[i]==m[o])
                        {
                            gata=0;
                        }
                    }
                    if(gata==1)
                    {
                        a=0;
                    }
                }
            }

        }

    }
    return m;
}

void Agenda()
{
    cout<<"* - Jucator;"<<endl;
    cout<<"= - Locuri in care nu se afla nimic;"<<endl;
    cout<<"( - Sabie;"<<endl;
    cout<<") - Arc;"<<endl;
    cout<<"[ - HP;"<<endl;
    cout<<"] - Arc;"<<endl;
    cout<<"$ - Goblin;"<<endl;
    cout<<"# - Schelet;"<<endl;
    cout<<"! - Wumpus."<<endl;
}

int htw()
{
    int terminat=1;
    while(true)
    {

        fin>>h>>sa>>ds>>da;
        int cam[c][c];
        char cam2[c][c],cam3[c][c];
        int *nr;
        srand (time(NULL));
        for(int i=0; i<c; i++)
        {
            for(int j=0; j<c; j++)
            {
                cam[i][j] = 0;
                cam2[i][j] = '/';
                cam3[i][j] = '=';
            }
        }
        nr = new int [g];
        nr = RNGMap(g);
        for(int i=0; i<g; i++)
        {
            int uc=nr[i]%10;
            nr[i] = nr[i] / 10;
            if(i==0)
            {
                cam3[nr[i]][uc] = '*';
                i2=nr[i];
                j2=uc;
            }
            if(i==1||i==2)
            {
                cam3[nr[i]][uc] = '$';
            }
            if(i==3||i==4)
            {
                cam3[nr[i]][uc] = '#';
            }
            if(i==5)
            {
                cam3[nr[i]][uc] = '!';
            }
            if(i==6||i==7)
            {
                cam3[nr[i]][uc] = '(';
            }
            if(i==8||i==9)
            {
                cam3[nr[i]][uc] = ')';
            }
            if(i==10||i==11)
            {
                cam3[nr[i]][uc] = '[';
            }
            if(i==12||i==13)
            {
                cam3[nr[i]][uc] = ']';
            }
        }
        int ii=0;
        while(true)
        {
            cam2[i2][j2]='*';
            cam2[i2-1][j2]=cam3[i2-1][j2];
            cam2[i2][j2-1]=cam3[i2][j2-1];
            cam2[i2+1][j2]=cam3[i2+1][j2];
            cam2[i2][j2+1]=cam3[i2][j2+1];
            for(int i=0; i<c; i++)
            {
                for(int j=0; j<c; j++)
                {
                    if(cam2[i][j]!='/')
                    {
                        cout<<cam2[i][j]<<"   ";
                    }
                    else
                    {
                        cout<<cam[i][j]<<"   ";
                    }
                }
                cout<<endl;
                cout<<endl;
            }
            if(ii==0)
            {
                cam2[i2][j2]='=';
                cam3[i2][j2]='=';
            }
            ii++;
            char a = getch();
            system("CLS");
            if(a=='h')
            {
                Agenda();
            }
            if(a=='w')
            {
                i2--;
            }
            if(a=='s')
            {
                i2++;
            }
            if(a=='a')
            {
                j2--;
            }
            if(a=='d')
            {
                j2++;
            }
            if(cam3[i2][j2]!='=')
            {
                if(cam3[i2][j2]=='$')
                {
                    int t=1;
                    h = lupta(t, sa, h, ds, da);
                    ofstream fout("Inventory");
                    fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    if(h<=0)
                    {
                        return 0;
                    }
                }
                if(cam3[i2][j2]=='#')
                {
                    int t=2;
                    h = lupta(t, sa, h, ds, da);
                    ofstream fout("Inventory");
                    fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    if(h<=0)
                    {
                        return 0;
                    }
                }
                if(cam3[i2][j2]=='!')
                {
                    int t=3;
                    h = lupta(t, sa, h, ds, da);
                    ofstream fout("Inventory");
                    fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    if(h<=0)
                    {
                        return 0;
                    }
                    if(h>0)
                    {
                        cout<<"Doresti sa continui jocul? (1 = da, 0 = nu)"<<endl;
                        cin>>terminat;
                        break;
                    }
                }
                if(cam3[i2][j2]=='(')
                {
                    int a = rand() % 99 + 1;
                    if(a<=40)
                    {
                        cout<<"Ai primit o sabie comuna!"<<endl;
                        ds = ds + 5;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                    else if(a<=70)
                    {
                        cout<<"Ai primit o sabie rara!"<<endl;
                        ds = ds + 10;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                    else if(a<=90)
                    {
                        cout<<"Ai primit o sabie epica!"<<endl;
                        ds = ds + 15;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                    else if(a<100)
                    {
                        cout<<"Ai primit o sabie legendara!"<<endl;
                        ds = ds + 20;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                }
                if(cam3[i2][j2]==')')
                {
                    int a = rand() % 99 + 1;
                    if(a<=40)
                    {
                        cout<<"Ai primit un arc comun!"<<endl;
                        da = da + 5;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                    else if(a<=70)
                    {
                        cout<<"Ai primit un arc rar!"<<endl;
                        da = da + 10;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                    else if(a<=90)
                    {
                        cout<<"Ai primit un arc epic!"<<endl;
                        da = da + 15;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                    else if(a<100)
                    {
                        cout<<"Ai primit un arc legendar!"<<endl;
                        da = da + 20;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                }
                if(cam3[i2][j2]=='[')
                {

                    int a = rand() % 99 + 1;
                    if(a<=40)
                    {
                        cout<<"Ai primit 5 HP!"<<endl;
                        ofstream fout("Inventory");
                        h = h + 5;
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                    else if(a<=70)
                    {
                        cout<<"Ai primit 10 HP!"<<endl;
                        h = h + 10;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                    else if(a<=90)
                    {
                        cout<<"Ai primit 15 HP!"<<endl;
                        h = h + 15;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                    else if(a<100)
                    {
                        cout<<"Ai primit 20 HP!"<<endl;
                        h = h + 20;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                }
                if(cam3[i2][j2]==']')
                {

                    int a = rand() % 99 + 1;
                    if(a<=40)
                    {
                        cout<<"Ai primit un arc comun!"<<endl;
                        da = da + 5;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                    else if(a<=70)
                    {
                        cout<<"Ai primit un arc rar!"<<endl;
                        da = da + 10;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                    else if(a<=90)
                    {
                        cout<<"Ai primit un arc epic!"<<endl;
                        da = da + 15;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                    else if(a<100)
                    {
                        cout<<"Ai primit un arc legendar!"<<endl;
                        da = da + 20;
                        ofstream fout("Inventory");
                        fout<<h<<" "<<sa<<" "<<ds<<" "<<da;
                    }
                }
                cam3[i2][j2]='=';
            }
            if(terminat==0)
            {
                break;
            }
        }


        if(terminat==0)
        {
            break;
        }


    }
    return 0;
}
