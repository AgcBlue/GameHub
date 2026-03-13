
#include <iostream>
#include <time.h>
#include <stdlib.h>
#include <math.h>
using namespace std;

int ii=1, coun=0, pi2=0, pc2=0;
#define PC 0
#define PI 1
#define iii ii
int* cifre(int a, int n)
{
    int *cif,ii=0;
    cif = new int [n];
    while(a)
    {
        cif[ii]=a%10;
        ii++;
        a=a/10;
    }
    ii=ii-1;
    return cif;
}

int generareNumar(int n)
{
    int *nr;
    long long num = 0;
    nr = new int[n];
    for(int i=0; i<n; i++)
    {
        nr[i] = rand() % 9 + 1;
        for(int j=0; j<i; j++)
        {
            if(nr[i]==nr[j])
            {
                int gasit=1;
                while(gasit)
                {
                    int gasit2 = 0;
                    nr[i] = rand() % 9 + 1;
                    for(int o=0; o<i; o++)
                    {
                        if(nr[o]==nr[i])
                        {
                            gasit2 = 1;
                        }
                    }
                    if(gasit2==0)
                    {
                        gasit=0;
                    }
                }
            }
        }
        num = num * 10 + nr[i];
    }
    return num;
}

int comparatie(int *a, int *b, int n)
{
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(i!=j)
            {
                if(a[i]==b[j])
                {
                    pi2++;
                }
            }
            else if(i==j)
            {
                if(a[i]==b[j])
                {
                    pc2++;
                }
            }
        }
    }
}

void init(int k, int *st)
{
    st[k]=-1;
}
int succesor(int k, int *st, int n)
{
    int as = 1;
    if(st[k]>=9)
    {
        as = 0;
    }
    else if( k == 0 )
    {
        if( st[k] < 0 )
        {
            st[k] = 1;
        }
        else
        {
            st[k] = st[k] + 1;
        }
    }
    else if( k > n-1 )
    {
        as = 0;
    }
    else
    {
        st[k] = st[k] + 1;
    }
    return as;
}

int valid(int k, int *st)
{
    int ev=1;

    for(int i=0; i<k; i++)
    {
        if(st[k]==st[i])
        {
            ev=0;
            break;
        }
    }

    return ev;
}
int solutie(int k, int n)
{
    return k==n-1;
}
int** genNum2(int n)
{


    int** numGen=0;
    numGen = new int*[ii+1];
    for(int i=0; i<=ii+1; i++)
    {
        numGen[i] = new int[ii];
    }
    int *st = new int [n],k,as,ev;
    k=0;
    init(k, st);
    while(k>-1)
    {
        do
        {
            as=succesor(k, st, n);
            if(as)
            {
                ev=valid(k,st);
            }
        }
        while(!(!as||(as&&ev)));
        if(as)
        {
            if(solutie(k,n))
            {
                for(int i=0; i<n; i++)
                {
                    numGen[coun][i] = st[i];
                }

                coun++;
            }
            else
            {
                k++;
                init(k, st);
            }
        }
        else
        {
            k--;
        }
    }
    return numGen;
}


int mastermind()
{
    while(true)
    {

        int m,a,numpos, *cifpoz, *cifgen, *cifig;
        int numgen = generareNumar(m);
        cifig = new int[2];
        cout<<"0 = Iesire"<<endl;
        cout<<"1 = Generare numar"<<endl;
        cout<<"Introduceti numarul cerintei: ";
        cin>>a;
        if(a==0)
        {
            return 0;
        }
        cout<<"Din cate cifre sa fie alcatuit numarul? ";
        cin>>m;
        if(a==1)
        {
            while(true)
            {
                cout<<ii<<endl;
                cout<<"Introduceti numarul: ";
                cin>>numpos;
                cifpoz=cifre(numpos, m);
                cifgen = cifre(numgen, m);
                comparatie(cifgen, cifpoz, m);
                cout<<"Numarul de cifre plasate corect: "<<pc2<<endl<<"Numarul de cifre plasate incorect: "<<pi2<<endl;
                if(pc2==m)
                {
                    cout<<"Numarul introdus a fost corect!"<<endl;
                    break;
                }
                pc2=0;
                pi2=0;
                ii++;
                if(ii==10)
                {
                    cout<<"Ai ajuns la numarul maxim de incercari!"<<endl;
                    break;
                }
            }
        }


        int pc,pi,nC;
        for(int i=0; i<m; i++)
        {
            ii=ii*10;
        }
        int** nr;
        nr = new int*[ii];
        for(int i=0; i<=ii; i++)
        {
            nr[i] = new int[ii];
        }
        nr = genNum2(m);
        if(a==2)
        {

            int *cifnR = new int [m];
            while(true)
            {
                while(true)
                {
                    nC = rand() % coun+1;
                    if(nr[nC][0]!=0&&nr[nC][0]<ii)
                    {
                        break;
                    }
                }
                for(int i=0; i<m; i++)
                {
                    cout<<nr[nC][i];
                }
                cout<<endl;
                cout<<"Introduceti numarul de cifre plasate corect: ";
                cin>>pc;
                cout<<"Introduceti numarul de cifre plasate incorect: ";
                cin>>pi;
                if(pc==m&&pi==0)
                {
                    cout<<"Numarul tau a fost: ";
                    for(int i=0; i<m; i++)
                    {
                        cout<<nr[nC][i];
                    }
                    break;
                }
                int *cifnC = new int [m];
                for(int i=0; i<m; i++)
                {
                    cifnC[i] = nr[nC][i];
                }
                int c=0;
                for(int i=0; i<coun; i++)
                {
                       if(nr[i][0]!=0)
                        {
                            for(int j=0; j<m; j++)
                            {
                                cifnR[j] = nr[i][j];
                            }
                            comparatie(cifnC, cifnR, m);
                            if(pc2!=pc||pi2!=pi)
                            {
                                nr[i][0]=0;
                            }
                            else
                            {
                                c++;
                            }
                        }
                        pi2=0;
                        pc2=0;
                }
            }
        }

    }
    return 0;
}
