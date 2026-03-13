#include <iostream>
#include <fstream>
using namespace std;
ifstream finn("Sir");
int nr[10000][10000], *aux12, *nrA12, *numRan;
int n, x, cerinta, pozRan, numGas, gasit, schimbare=0, d=0;

int cautare(int x, int v, int sch)
{
    if(v==1)
    {
        for(int i=0; i<n; i++)
        {
            if(nr[d][i]==x)
            {
                return 1;
            }
        }
        return 0;

    }
    else if(v==2)
    {
        int c=0;
        for(int i=0; i<n; i++)
        {
            if(nr[d][i]==x)
            {
                c++;
            }
        }
        return c;
    }
    else if(v==3)
    {
        for(int i=0; i<n; i++)
        {
            if(nr[d][i]==x)
            {
                nr[d][i]=sch;
            }
        }
    }
}




int esteSortat()
{
    for(int i=0; i<n-1; i++)
    {
        if(nr[d][i]>nr[d][i+1])
        {
            return 1;
        }
    }
    return 0;
}

int maxim()
{
    int maxim = nr[d][0];
    for(int i=0; i<n; i++)
    {
        if(nr[d][i]>maxim)
        {
            maxim = nr[d][i];
        }
    }
    return maxim;
}

int minim()
{
    int minim = nr[d][0];
    for(int i=0; i<n; i++)
    {
        if(nr[d][i]<minim)
        {
            minim = nr[d][i];
        }
    }
    return minim;
}

int bubbleSort()
{
    for(int i=0; i<n; i++)
    {
        for(int j=i+1; j<n; j++)
        {
            if(nr[d][i]>nr[d][j])
            {
                int uc=nr[d][i];
                nr[d][i]=nr[d][j];
                nr[d][j]=uc;
            }
        }
    }
}

int fileSwitch()
{
    ofstream fout("Sir");
    fout<<n<<endl;
    cout<<endl;
    for(int i=0; i<=d; i++)
    {
        cout<<i+1<<"."<<" ";
        for(int j=0; j<n; j++)
        {
            cout<<nr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"Care este sirul la care doriti sa va intoarceti?"<<endl;
    int d2;
    cin>>d2;
    d2--;
    for(int i=0; i<n; i++)
    {
        nr[d+1][i]=nr[d2][i];
        fout<<nr[d+1][i]<<" ";
    }
    d++;

}

int cautareBinara(int x)
{

    int indS = 0;
    int indD = n-1;
    int mijl = (indD+indS)/2;
    if(nr[d][indS]==x||nr[d][indD]==x)
    {
        return 1;
    }
    while(true)
    {
        if(indS==mijl||indD==mijl)
        {
            return 0;
        }
        else if(nr[d][mijl]<x)
        {
            indS=mijl;
            mijl=(indD+indS)/2;
        }
        else if(nr[d][mijl]>x)
        {
            indD=mijl;
            mijl=(indD+indS)/2;
        }
        else if(nr[d][mijl]==x)
        {
            return 1;
        }

    }
}

void comenzi()
{
    cout<<"0 = iesire"<<endl;
    cout<<"1 = sortare"<<endl;
    cout<<"2 = gasire numar maxim"<<endl;
    cout<<"3 = gasire numar minim"<<endl;
    cout<<"4 = verificare prezenta numar"<<endl;
    cout<<"5 = aparitie numar"<<endl;
    cout<<"6 = schimbare numar"<<endl;
    cout<<"7 = anulare ultima schimbare"<<endl;
    cout<<"8 = afisare sir"<<endl;
    cout<<"8 = afisare sir precedent"<<endl;
    cout<<"9 = stergere ecran"<<endl;
    cout<<"10 = comenzi"<<endl;
}

int sir()
{
    finn>>n;
    nrA12 = new int [n];
    numRan = new int [4];
    aux12 = new int [n];
    for(int i=0; i<n; i++)
    {
        finn>>nr[d][i];
    }
    comenzi();
    while(true)
    {
        cout<<"Introduceti numarul cerintei: "<<endl;
        cin>>cerinta;

        if(cerinta==0)
        {
            return 0;
        }
        if(cerinta==1)
        {
            for(int i=0; i<n; i++)
            {
                nr[d+1][i]=nr[d][i];
            }
            d++;
            bubbleSort();
            cout<<"Sirul a fost sortat."<<endl;
            for(int i=0; i<n; i++)
            {
                cout<<nr[d][i]<<" ";
            }
            cout<<endl;
        }
        if(cerinta==2)
        {
            numRan[pozRan] = maxim();
            cout<<"Numarul maxim din sir este "<<numRan[pozRan]<<"."<<endl;
            pozRan++;
            numRan[pozRan]=1;
            pozRan++;
        }
        if(cerinta==3)
        {
            numRan[pozRan] = minim();
            cout<<"Numarul minim din sir este "<<numRan[pozRan]<<"."<<endl;
            pozRan++;
            numRan[pozRan]=1;
            pozRan++;
        }
        if(cerinta==4)
        {
            cout<<"Introduceti numarul: "<<endl;
            cin>>x;
            gasit = esteSortat();
            if(gasit==1)
            {
                cout<<"Sirul nu este sortat si, prin urmare, nu putem folosi cel mai rapid mod de a gasi numarul cautat."<<endl<<"Doriti sa sortam sirul?"<<endl;
                cout<<"(1 = da, 0 = nu)"<<endl;
                cin>>gasit;
                if(gasit==1)
                {
                    for(int i=0; i<n; i++)
                    {
                        nr[d+1][i]=nr[d][i];
                    }
                    d++;
                    bubbleSort();
                    cout<<"Sirul a fost sortat."<<endl;
                    gasit=cautareBinara(x);
                    if(gasit==1)
                    {
                        cout<<"Numarul a fost gasit."<<endl;
                    }
                    else
                    {
                        cout<<"Numarul nu se afla in sirul dat."<<endl;
                    }
                }
                else if(gasit==0)
                {
                    gasit=cautare(x, 1, 0);
                    if(gasit==1)
                    {
                        cout<<"Numarul a fost gasit."<<endl;
                    }
                    else
                    {
                        cout<<"Numarul nu se afla in sirul dat."<<endl;
                    }
                }
            }
            else if(gasit==0)
            {
                gasit=cautareBinara(x);
                if(gasit==1)
                {
                    cout<<"Numarul a fost gasit."<<endl;
                }
                else
                {
                    cout<<"Numarul nu se afla in sirul dat."<<endl;
                }
            }

        }
        if(cerinta==5)
        {
            cout<<"Introduceti numarul: "<<endl;
            cin>>x;
            numGas = cautare(x, 2, 0);
            if(numGas==1)
            {
                cout<<"Numarul "<<x<<" a fost gasit o singura data."<<endl<<"Doriti sa-l schimbam cu altceva?"<<endl;
            }
            else
            {
                cout<<"Numarul "<<x<<" a fost gasit de  "<<numGas<<" ori."<<endl<<"Doriti sa-l schimbam cu altceva?"<<endl;
            }
            cout<<"(1 = da, 0 = nu)"<<endl;
            cin>>gasit;
            if(gasit==1)
            {
                int sch;
                cout<<"Introduceti numarul: "<<endl;
                cin>>sch;
                for(int i=0; i<n; i++)
                {
                    nr[d+1][i]=nr[d][i];
                }
                d++;
                cautare(x, 3, sch);
            }

            for(int i=0; i<n; i++)
            {
                cout<<nr[d][i]<<" ";
            }
            cout<<endl;
        }
        if(cerinta==6)
        {
            int sch;
            cout<<"Introduceti numarul pe care vreti sa-l schimbati: "<<endl;
            cin>>x;
            cout<<"Introduceti numarul cu care vreti sa fie schimbat "<<x<<"."<<endl;
            cin>>sch;
            for(int i=0; i<n; i++)
            {
                nr[d+1][i]=nr[d][i];
            }
            d++;
            cautare(x, 3, sch);

            for(int i=0; i<n; i++)
            {
                cout<<nr[d][i]<<" ";
            }
            cout<<endl;
        }
        if(cerinta==7)
        {
            fileSwitch();
            for(int i=0; i<n; i++)
            {
                cout<<nr[d][i]<<" ";
            }
            cout<<endl;
        }
        if(cerinta==8)
        {
            for(int i=0; i<n; i++)
            {
                cout<<nr[d][i]<<" ";
            }
            cout<<endl;
        }
        if(cerinta==9)
        {
           system("CLS");
        }
        if(cerinta==10)
        {
            comenzi();
        }
    }
    return 0;
}
