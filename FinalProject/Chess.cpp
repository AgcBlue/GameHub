
#include <iostream>
#include <windows.h>
#include <string.h>

using namespace std;
int tabla[8][8], tabla2[8][8];
string piesa;
char pozIn, pozMut;
int pozInt, pozMutt,pozInC, pozMutC, persMutare, I1rege=7, J1rege=4, I0rege=0, J0rege=4,sah;
#define n 8

int initializare()
{
    tabla[0][0] = 5;
    tabla[0][1] = 3;
    tabla[0][2] = 4;
    tabla[0][3] = 6;
    tabla[0][4] = 7;
    tabla[0][5] = 4;
    tabla[0][6] = 3;
    tabla[0][7] = 5;
    for(int i=0; i<n; i++)
    {
        tabla[1][i]=2;
    }

    for(int i=2; i<6; i++)
    {
        for(int j=0; j<n; j++)
        {
            tabla[i][j]=0;
        }
    }

    tabla[7][0] = 15;
    tabla[7][1] = 13;
    tabla[7][2] = 14;
    tabla[7][3] = 16;
    tabla[7][4] = 17;
    tabla[7][5] = 14;
    tabla[7][6] = 13;
    tabla[7][7] = 15;
    for(int i=0; i<n; i++)
    {
        tabla[6][i]=12;
    }

}

void afisare()
{
    system("CLS");
    cout<<"   A  B  C  D  E  F  G  H"<<endl;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    for(int i=0; i<n; i++)
    {
        if(i%2==1)
        {
            cout<<n-i<<" ";
            for(int j=0; j<n; j++)
            {
                if(j%2==1)
                {
                    SetConsoleTextAttribute(hConsole, 240);
                }
                else
                {
                    SetConsoleTextAttribute(hConsole, 15);
                }
                if(tabla[i][j]==0)
                {
                    cout<<"   ";
                }
                else
                {
                    if(tabla[i][j]<12)
                    {
                        cout<<"0"<<tabla[i][j]<<" ";
                    }
                    else
                    {
                        cout<<tabla[i][j]<<" ";
                    }
                }
            }
                    SetConsoleTextAttribute(hConsole, 15);
            cout<<" "<<n-i<<" ";
        }
        else
        {
            cout<<n-i<<" ";
            for(int j=0; j<n; j++)
            {
                if(j%2==1)
                {
                    SetConsoleTextAttribute(hConsole, 15);
                }
                else
                {
                    SetConsoleTextAttribute(hConsole, 240);
                }
                if(tabla[i][j]==0)
                {
                    cout<<"   ";
                }
                else
                {
                    if(tabla[i][j]<12)
                    {
                        cout<<"0"<<tabla[i][j]<<" ";
                    }
                    else
                    {
                        cout<<tabla[i][j]<<" ";
                    }
                }
            }
            cout<<" "<<n-i<<" ";
        }
        cout<<endl;
        SetConsoleTextAttribute(hConsole, 15);
    }
        cout<<"   A  B  C  D  E  F  G  H"<<endl;

}

int rotire()
{
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            tabla2[j][i]=tabla[n-i-1][j];
        }
    }
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            tabla[i][j]=tabla2[i][j];
        }
    }
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(tabla[i][j]==7)
            {
                I0rege=i;
                J0rege=j;
            }
            else if(tabla[i][j]==17)
            {
                I1rege=i;
                J1rege=j;
            }
        }
    }
}

int miscareCal()
{
    int gasit=0;
    if(pozMutt==pozInt-2&&pozMutC==pozInC-1)
    {
        if(tabla[pozMutt][pozMutC]!=0)
        {
            gasit=0;
        }
        else
        {
            gasit=1;
        }
    }
    else if(pozMutt==pozInt-2&&pozMutC==pozInC+1)
    {
        if(tabla[pozMutt][pozMutC]!=0)
        {
            gasit=0;
        }
        else
        {
            gasit=1;
        }
    }
    else if(pozMutt==pozInt-1&&pozMutC==pozInC+2)
    {
        if(tabla[pozMutt][pozMutC]!=0)
        {
            gasit=0;
        }
        else
        {
            gasit=1;
        }
    }
    else if(pozMutt==pozInt+1&&pozMutC==pozInC+2)
    {
        if(tabla[pozMutt][pozMutC]!=0)
        {
            gasit=0;
        }
        else
        {
            gasit=1;
        }
    }
    else if(pozMutt==pozInt+2&&pozMutC==pozInC+1)
    {
        if(tabla[pozMutt][pozMutC]!=0)
        {
            gasit=0;
        }
        else
        {
            gasit=1;
        }
    }
    else if(pozMutt==pozInt+2&&pozMutC==pozInC-1)
    {
        if(tabla[pozMutt][pozMutC]!=0)
        {
            gasit=0;
        }
        else
        {
            gasit=1;
        }
    }
    else if(pozMutt==pozInt+1&&pozMutC==pozInC-2)
    {
        if(tabla[pozMutt][pozMutC]!=0)
        {
            gasit=0;
        }
        else
        {
            gasit=1;
        }
    }
    else if(pozMutt==pozInt-1&&pozMutC==pozInC-2)
    {
        if(tabla[pozMutt][pozMutC]!=0)
        {
            gasit=0;
        }
        else
        {
            gasit=1;
        }
    }
    if(gasit==1)
    {
        sah=0;
        if(persMutare==1)
        {
            if(I0rege==pozMutt-2&&J0rege==pozMutC-1)
            {
                sah=1;
            }
            else if(I0rege==pozMutt-2&&J0rege==pozInC+1)
            {
                sah=1;
            }
            else if(pozMutt==I0rege-1&&J0rege==pozMutC+2)
            {
                sah=1;
            }
            else if(I0rege==pozMutt+1&&J0rege==pozMutC+2)
            {
                sah=1;
            }
            else if(I0rege==pozMutt+2&&J0rege==pozMutC+1)
            {
                sah=1;
            }
            else if(I0rege==pozMutt+2&&J0rege==pozMutC-1)
            {
                sah=1;
            }
            else if(I0rege==pozMutt+1&&J0rege==pozMutC-2)
            {
                sah=1;
            }
            else if(I0rege==pozMutt-1&&J0rege==pozMutC-2)
            {
                sah=1;
            }
        }
        else
        {

            if(I1rege==pozMutt-2&&J1rege==pozMutC-1)
            {
                sah=1;
            }
            else if(I1rege==pozMutt-2&&J1rege==pozInC+1)
            {
                sah=1;
            }
            else if(pozMutt==I1rege-1&&J1rege==pozMutC+2)
            {
                sah=1;
            }
            else if(I1rege==pozMutt+1&&J1rege==pozMutC+2)
            {
                sah=1;
            }
            else if(I1rege==pozMutt+2&&J1rege==pozMutC+1)
            {
                sah=1;
            }
            else if(I1rege==pozMutt+2&&J1rege==pozMutC-1)
            {
                sah=1;
            }
            else if(I1rege==pozMutt+1&&J1rege==pozMutC-2)
            {
                sah=1;
            }
            else if(I1rege==pozMutt-1&&J1rege==pozMutC-2)
            {
                sah=1;
            }
        }
        return 1;
    }
    else
    {
        return 0;
    }
    return 0;
}
int miscareNebun()
{
    int gasit=1;
    if(tabla[pozMutt][pozMutC]!=0)
    {
        if(tabla[pozMutt][pozMutC]/10==persMutare)
        {
            return 0;
        }
        else
        {
           tabla[pozMutt][pozMutC]=0;
        }
    }
    if(pozInt-pozMutt==pozMutC-pozInC&&pozMutC-pozInC>0)
    {
        int ii=1;
        while(pozInt-ii!=pozMutt)
        {
            if(tabla[pozInt-ii][pozInC+ii]==0)
            {
                ii++;
            }
            else
            {
                gasit=0;
            }
        }

    }
    else if(pozMutt-pozInt==pozMutC-pozInC&&pozMutC-pozInC>0)
    {
        int ii=1;
        while(pozInt+ii!=pozMutt)
        {
            if(tabla[pozInt+ii][pozInC+ii]==0)
            {
                ii++;
            }
            else
            {
                gasit=0;
            }
        }
    }
    else if(pozMutt-pozInt==pozInC-pozMutC&&pozInC-pozMutC>0)
    {
        int ii=1;
        while(pozInt+ii!=pozMutt)
        {
            if(tabla[pozInt+ii][pozInC-ii]==0)
            {
                ii++;
            }
            else
            {
                gasit=0;
            }
        }
    }
    else if(pozInt-pozMutt==pozInC-pozMutC&&pozInC-pozMutC>0)
    {
        int ii=1;
        while(pozInt-ii!=pozMutt)
        {
            if(tabla[pozInt-ii][pozInC-ii]==0)
            {
                ii++;
            }
            else
            {
                gasit=0;
            }
        }

    }
    if(gasit==1)
    {
        int ii=1;
        if(persMutare==1)
        {
            if(I0rege-pozMutt==J0rege-pozMutC&&J0rege-pozMutC>0)
            {
                while(pozMut+ii!=I0rege)
                {
                    sah=1;
                    if(tabla[pozMut+ii][pozMutC+ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }

            else if(I0rege-pozMutt==pozMutC-J0rege&&pozMutC-J0rege>0)
            {
                while(pozMutt+ii!=I0rege)
                {
                    sah=1;
                    if(tabla[pozMutt+ii][pozMutC-ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }

            else if(pozMutt-I0rege==pozMutC-J0rege&&pozMutC-J0rege>0)
            {
                while(pozMutt-ii!=I0rege)
                {
                    sah=1;
                    if(tabla[pozMutt-ii][pozMutC-ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }

            else if(pozMutt-I0rege==J0rege-pozMutC&&J0rege-pozMutC>0)
            {
                while(pozMutt-ii!=I0rege)
                {
                    sah=1;
                    if(tabla[pozMutt-ii][pozMutC+ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }

            }
        }
        else
        {

            if(I1rege-pozMutt==J1rege-pozMutC&&J1rege-pozMutC>0)
            {
                while(pozMutt+ii!=I1rege)
                {
                    sah=1;
                    if(tabla[pozMutt+ii][pozMutC+ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }
            else if(I1rege-pozMutt==pozMutC-J1rege&&pozMutC-J1rege>0)
            {
                while(pozMutt+ii!=I1rege)
                {
                    sah=1;
                    if(tabla[pozMutt+ii][pozMutC-ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }

            else if(pozMutt-I1rege==pozMutC-J1rege&&pozMutC-J1rege>0)
            {
                while(pozMutt-ii!=I0rege)
                {
                    sah=1;
                    if(tabla[pozMutt-ii][pozMutC-ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }
            else if(pozMutt-I1rege==J1rege-pozMutC&&J1rege-pozMutC>0)
            {
                while(pozMutt-ii!=I1rege)
                {
                    sah=1;
                    if(tabla[pozMutt-ii][pozMutC+ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }
        }
        return 1;
    }
    else
    {
        return 0;
    }
}
int miscareTurn()
{

    if(tabla[pozMutt][pozMutC]!=0)
    {
        if(tabla[pozMutt][pozMutC]/10==persMutare)
        {
            return 0;
        }
        else
        {
           tabla[pozMutt][pozMutC]=0;
        }
    }
    int gasit=1;
    if(pozMutt==pozInt)
    {
        if(pozMutC-pozInC>0)
        {
            int ii=1;
            while(pozInC+ii!=pozMutC)
            {
                if(tabla[pozInt][pozInC+ii]==0)
                {
                    ii++;
                }
                else
                {
                    gasit=0;
                }
            }
        }
        else
        {
            int ii=1;
            while(pozInC-ii!=pozMutC)
            {
                if(tabla[pozInt][pozInC-ii]==0)
                {
                    ii++;
                }
                else
                {
                    gasit=0;
                }
            }
        }
    }
    else if(pozMutC==pozInC)
    {
        if(pozInt-pozMutt<0)
        {
            int ii=1;
            while(pozInt+ii!=pozMutt)
            {
                if(tabla[pozInt+ii][pozInC]==0)
                {
                    ii++;
                }
                else
                {
                    gasit=0;
                }
            }
        }
        else
        {
            int ii=1;
            while(pozInt-ii!=pozMutt)
            {
                if(tabla[pozInt-ii][pozInC]==0)
                {
                    ii++;
                }
                else
                {
                    gasit=0;
                }
            }
        }
    }
    if(gasit==1)
    {
        if(persMutare==1)
        {
            if(pozMutt==I0rege)
            {
                int gasit=1;
                if(J0rege-pozMutC>0)
                {
                    sah=1;
                    int ii=1;
                    while(pozMutC+ii!=J0rege)
                    {
                        if(tabla[pozMutt][pozMutC+ii]==0)
                        {
                            ii++;
                        }
                        else
                        {
                            sah=0;
                            break;
                        }
                    }
                }
                else
                {
                    sah=1;
                    int ii=1;
                    while(pozMutC-ii!=J0rege)
                    {
                        if(tabla[pozMutt][pozMutC-ii]==0)
                        {
                            ii++;
                        }
                        else
                        {
                             sah=0;
                             break;
                        }
                    }
                }
            }
            else if(pozMutC==J0rege)
            {
                if(pozMutt-I0rege<0)
                {
                    sah=1;
                    int ii=1;
                    while(pozMutt+ii!=I0rege)
                    {
                        if(tabla[pozMutt+ii][pozMutC]==0)
                        {
                            ii++;
                        }
                        else
                        {
                             sah=0;
                             break;
                        }
                    }
                }
                else
                {
                    sah=1;
                    int ii=1;
                    while(pozMutt-ii!=I0rege)
                    {
                        if(tabla[pozMutt-ii][pozMutC]==0)
                        {
                            ii++;
                        }
                        else
                        {
                             sah=0;
                             break;
                        }
                    }
                }
            }
        }
        else
        {
            if(pozMutt==I1rege)
            {
                if(J1rege-pozMutC>0)
                {
                    sah=1;
                    int ii=1;
                    while(pozMutC+ii!=J1rege)
                    {
                        if(tabla[pozMutt][pozMutC+ii]==0)
                        {
                            ii++;
                        }
                        else
                        {
                            sah=0;
                            break;
                        }
                    }
                }
                else
                {
                    sah=1;
                    int ii=1;
                    while(pozMutC-ii!=J1rege)
                    {
                        if(tabla[pozMutt][pozMutC-ii]==0)
                        {
                            ii++;
                        }
                        else
                        {
                             sah=0;
                             break;
                        }
                    }
                }
            }
            else if(pozMutC==J1rege)
            {
                if(pozMutt-I1rege<0)
                {
                    sah=1;
                    int ii=1;
                    while(pozMutt+ii!=I1rege)
                    {
                        if(tabla[pozMutt+ii][pozMutC]==0)
                        {
                            ii++;
                        }
                        else
                        {
                             sah=0;
                             break;
                        }
                    }
                }
                else
                {
                    sah=1;
                    int ii=1;
                    while(pozMutt-ii!=I1rege)
                    {
                        if(tabla[pozMutt-ii][pozMutC]==0)
                        {
                            ii++;
                        }
                        else
                        {
                             sah=0;
                             break;
                        }
                    }
                }
            }
        }
        return 1;
    }
    else
    {
        return 0;
    }
}
int miscareRegina()
{
    int gasit=1;
    if(tabla[pozMutt][pozMutC]!=0)
    {
        if(tabla[pozMutt][pozMutC]/10==persMutare)
        {
            gasit=0;
        }
        else
        {
           tabla[pozMutt][pozMutC]=0;
        }
    }
    if(pozInt-pozMutt==pozMutC-pozInC&&pozMutC-pozInC>0)
    {
        int ii=1;
        while(pozInt-ii!=pozMutt)
        {
            if(tabla[pozInt-ii][pozInC+ii]==0)
            {
                ii++;
            }
            else
            {
                gasit=0;
            }
        }
        gasit=1;
    }
    else if(pozMutt-pozInt==pozMutC-pozInC&&pozMutC-pozInC>0)
    {
        int ii=1;
        while(pozInt+ii!=pozMutt)
        {
            if(tabla[pozInt+ii][pozInC+ii]==0)
            {
                ii++;
            }
            else
            {
                gasit=0;
            }
        }
        gasit=1;
    }
    else if(pozMutt-pozInt==pozInC-pozMutC&&pozInC-pozMutC>0)
    {
        int ii=1;
        while(pozInt+ii!=pozMutt)
        {
            if(tabla[pozInt+ii][pozInC-ii]==0)
            {
                ii++;
            }
            else
            {
                gasit=0;
            }
        }
        gasit=1;
    }
    else if(pozInt-pozMutt==pozInC-pozMutC&&pozInC-pozMutC>0)
    {
        int ii=1;
        while(pozInt-ii!=pozMutt)
        {
            if(tabla[pozInt-ii][pozInC-ii]==0)
            {
                ii++;
            }
            else
            {
                gasit=0;
            }
        }
        gasit=1;
    }

    else if(pozMutt==pozInt)
    {
        if(pozMutC-pozInC>0)
        {
            int ii=1;
            while(pozInC+ii!=pozMutC)
            {
                if(tabla[pozInt][pozInC+ii]==0)
                {
                    ii++;
                }
                else
                {
                    gasit=0;
                }
            }
        }
        else
        {
            int ii=1;
            while(pozInC-ii!=pozMutC)
            {
                if(tabla[pozInt][pozInC-ii]==0)
                {
                    ii++;
                }
                else
                {
                    gasit=0;
                }
            }
        }
        return 1;
    }
    else if(pozMutC==pozInC)
    {
        if(pozInt-pozMutt<0)
        {
            int ii=1;
            while(pozInt+ii!=pozMutt)
            {
                if(tabla[pozInt+ii][pozInC]==0)
                {
                    ii++;
                }
                else
                {
                    gasit=0;
                }
            }
        }
        else
        {
            int ii=1;
            while(pozInt-ii!=pozMutt)
            {
                if(tabla[pozInt-ii][pozInC]==0)
                {
                    ii++;
                }
                else
                {
                    gasit=0;
                }
            }
        }

    }
    if(gasit==1)
    {

        int ii=1;
        if(persMutare==1)
        {
            if(I0rege-pozMutt==J0rege-pozMutC&&J0rege-pozMutC>0)
            {
                while(pozMut+ii!=I0rege)
                {
                    sah=1;
                    if(tabla[pozMut+ii][pozMutC+ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }

            else if(I0rege-pozMutt==pozMutC-J0rege&&pozMutC-J0rege>0)
            {
                while(pozMutt+ii!=I0rege)
                {
                    sah=1;
                    if(tabla[pozMutt+ii][pozMutC-ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }

            else if(pozMutt-I0rege==pozMutC-J0rege&&pozMutC-J0rege>0)
            {
                while(pozMutt-ii!=I0rege)
                {
                    sah=1;
                    if(tabla[pozMutt-ii][pozMutC-ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }

            else if(pozMutt-I0rege==J0rege-pozMutC&&J0rege-pozMutC>0)
            {
                while(pozMutt-ii!=I0rege)
                {
                    sah=1;
                    if(tabla[pozMutt-ii][pozMutC+ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }

            }

            if(pozMutt==I0rege)
            {
                int gasit=1;
                if(J0rege-pozMutC>0)
                {
                    sah=1;
                    int ii=1;
                    while(pozMutC+ii!=J0rege)
                    {
                        if(tabla[pozMutt][pozMutC+ii]==0)
                        {
                            ii++;
                        }
                        else
                        {
                            sah=0;
                            break;
                        }
                    }
                }
                else
                {
                    sah=1;
                    int ii=1;
                    while(pozMutC-ii!=J0rege)
                    {
                        if(tabla[pozMutt][pozMutC-ii]==0)
                        {
                            ii++;
                        }
                        else
                        {
                             sah=0;
                             break;
                        }
                    }
                }
            }
            else if(pozMutC==J0rege)
            {
                if(pozMutt-I0rege<0)
                {
                    sah=1;
                    int ii=1;
                    while(pozMutt+ii!=I0rege)
                    {
                        if(tabla[pozMutt+ii][pozMutC]==0)
                        {
                            ii++;
                        }
                        else
                        {
                             sah=0;
                             break;
                        }
                    }
                }
                else
                {
                    sah=1;
                    int ii=1;
                    while(pozMutt-ii!=I0rege)
                    {
                        if(tabla[pozMutt-ii][pozMutC]==0)
                        {
                            ii++;
                        }
                        else
                        {
                             sah=0;
                             break;
                        }
                    }
                }
            }
        }
        else
        {

            if(I1rege-pozMutt==J1rege-pozMutC&&J1rege-pozMutC>0)
            {
                while(pozMutt+ii!=I1rege)
                {
                    sah=1;
                    if(tabla[pozMutt+ii][pozMutC+ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }
            else if(I1rege-pozMutt==pozMutC-J1rege&&pozMutC-J1rege>0)
            {
                while(pozMutt+ii!=I1rege)
                {
                    sah=1;
                    if(tabla[pozMutt+ii][pozMutC-ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }

            else if(pozMutt-I1rege==pozMutC-J1rege&&pozMutC-J1rege>0)
            {
                while(pozMutt-ii!=I0rege)
                {
                    sah=1;
                    if(tabla[pozMutt-ii][pozMutC-ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }
            else if(pozMutt-I1rege==J1rege-pozMutC&&J1rege-pozMutC>0)
            {
                while(pozMutt-ii!=I1rege)
                {
                    sah=1;
                    if(tabla[pozMutt-ii][pozMutC+ii]==0)
                    {
                        ii++;
                    }
                    else
                    {
                        sah=0;
                        break;
                    }
                }
            }
            if(pozMutt==I1rege)
            {
                if(J1rege-pozMutC>0)
                {
                    sah=1;
                    int ii=1;
                    while(pozMutC+ii!=J1rege)
                    {
                        if(tabla[pozMutt][pozMutC+ii]==0)
                        {
                            ii++;
                        }
                        else
                        {
                            sah=0;
                            break;
                        }
                    }
                }
                else
                {
                    sah=1;
                    int ii=1;
                    while(pozMutC-ii!=J1rege)
                    {
                        if(tabla[pozMutt][pozMutC-ii]==0)
                        {
                            ii++;
                        }
                        else
                        {
                             sah=0;
                             break;
                        }
                    }
                }
            }
            else if(pozMutC==J1rege)
            {
                if(pozMutt-I1rege<0)
                {
                    sah=1;
                    int ii=1;
                    while(pozMutt+ii!=I1rege)
                    {
                        if(tabla[pozMutt+ii][pozMutC]==0)
                        {
                            ii++;
                        }
                        else
                        {
                             sah=0;
                             break;
                        }
                    }
                }
                else
                {
                    sah=1;
                    int ii=1;
                    while(pozMutt-ii!=I1rege)
                    {
                        if(tabla[pozMutt-ii][pozMutC]==0)
                        {
                            ii++;
                        }
                        else
                        {
                             sah=0;
                             break;
                        }
                    }
                }
            }
        }
        return 1;
    }
    else
    {
        return 0;
    }

}
int miscareRege()
{
    if(tabla[pozMutt][pozMutC]!=0)
    {
        if(tabla[pozMutt][pozMutC]/10==persMutare)
        {
            return 0;
        }
        else
        {
           tabla[pozMutt][pozMutC]=0;
           return 1;
        }
    }
    if(tabla[pozMutt][pozMutC]==0)
    {
        if(pozMutt==pozInt&&pozMutC==pozInC-1)
        {
            if(persMutare==1)
            {
                I1rege=pozMutt;
                J1rege=pozMutC;
            }
            else
            {
                I0rege=pozMutt;
                J0rege=pozMutC;
            }
            return 1;
        }
        else if(pozMutC==pozInC&&pozMutt==pozInt-1)
        {
            if(persMutare==1)
            {
                I1rege=pozMutt;
                J1rege=pozMutC;
            }
            else
            {
                I0rege=pozMutt;
                J0rege=pozMutC;
            }
            return 1;
        }
        else if(pozMutt-1==pozInt&&pozMutC+1==pozInC)
        {
            if(persMutare==1)
            {
                I1rege=pozMutt;
                J1rege=pozMutC;
            }
            else
            {
                I0rege=pozMutt;
                J0rege=pozMutC;
            }
            return 1;
        }
        else if(pozMutt-1==pozInt&&pozMutC-1==pozInC)
        {
            if(persMutare==1)
            {
                I1rege=pozMutt;
                J1rege=pozMutC;
            }
            else
            {
                I0rege=pozMutt;
                J0rege=pozMutC;
            }
            return 1;
        }
        else if(pozMutt+1==pozInt&&pozMutC-1==pozInC)
        {
            if(persMutare==1)
            {
                I1rege=pozMutt;
                J1rege=pozMutC;
            }
            else
            {
                I0rege=pozMutt;
                J0rege=pozMutC;
            }
            return 1;
        }
        else if(pozMutt+1==pozInt&&pozMutC+1==pozInC)
        {
            if(persMutare==1)
            {
                I1rege=pozMutt;
                J1rege=pozMutC;
            }
            else
            {
                I0rege=pozMutt;
                J0rege=pozMutC;
            }
            return 1;
        }
    }
}
int miscarePion()
{
    if(pozInt==pozMutt+1&&(pozInC-1==pozMutC||pozInC+1==pozMutC))
    {
        if(tabla[pozMutt][pozMutC]!=0)
        {
            if(tabla[pozMutt][pozMutC]/10==persMutare)
            {
                return 0;
            }
            else
            {
               tabla[pozMutt][pozMutC]=0;
            }
        }

    }
    if(tabla[pozMutt][pozMutC]==0)
    {
        if(pozMutt==pozInt-1)
        {
            return 1;
        }
        if(pozInt==1||pozInt==6)
        {
            if(pozMutt==pozInt-2&&tabla[pozMutt+1][pozMutC]==0)
            {
                return 1;
            }
        }
    }
    return 0;
}


int chess()
{
    initializare();
    persMutare=1;
    while(true)
    {
        afisare();
        cin>>piesa;
        if(piesa == "Stop")
        {
            break;
        }
        if(sah==1)
        {
            if(piesa=="Mat")
            {
                cin>>piesa;
                if(piesa=="Mat")
                {
                    return 0;
                }
            }
        }
        else
        {
            sah=0;
        }
        if(piesa=="Remiza")
        {
            cin>>piesa;
            if(piesa=="Remiza")
            {
                return 0;
            }
        }
        cin>>pozIn>>pozInt>>pozMut>>pozMutt;
        if(piesa=="Surrender")
        {
            return 0;
        }
        pozInC = pozIn - 65;
        pozMutC = pozMut - 65;
        if(pozInt==8)
        {
            pozInt=0;
        }
        else if(pozInt==7)
        {
            pozInt=1;
        }
        else if(pozInt==6)
        {
            pozInt=2;
        }
        else if(pozInt==5)
        {
            pozInt=3;
        }
        else if(pozInt==3)
        {
            pozInt=5;
        }
        else if(pozInt==2)
        {
            pozInt=6;
        }
        else if(pozInt==1)
        {
            pozInt=7;
        }
        if(pozMutt==8)
        {
            pozMutt=0;
        }
        else if(pozMutt==7)
        {
            pozMutt=1;
        }
        else if(pozMutt==6)
        {
            pozMutt=2;
        }
        else if(pozMutt==5)
        {
            pozMutt=3;
        }
        else if(pozMutt==3)
        {
            pozMutt=5;
        }
        else if(pozMutt==2)
        {
            pozMutt=6;
        }
        else if(pozMutt==1)
        {
            pozMutt=7;
        }
        if(piesa=="Cal")
        {
            if(miscareCal()==1)
            {
                int uc=tabla[pozInt][pozInC];
                tabla[pozInt][pozInC]=tabla[pozMutt][pozMutC];
                tabla[pozMutt][pozMutC]=uc;
            }
        }
        else if(piesa=="Nebun")
        {
            if(miscareNebun()==1)
            {
                int uc=tabla[pozInt][pozInC];
                tabla[pozInt][pozInC]=tabla[pozMutt][pozMutC];
                tabla[pozMutt][pozMutC]=uc;
            }
        }
        else if(piesa=="Tura")
        {
            if(miscareTurn()==1)
            {
                int uc=tabla[pozInt][pozInC];
                tabla[pozInt][pozInC]=tabla[pozMutt][pozMutC];
                tabla[pozMutt][pozMutC]=uc;
            }
        }
        else if(piesa=="Regina")
        {
            if(miscareRegina()==1)
            {
                int uc=tabla[pozInt][pozInC];
                tabla[pozInt][pozInC]=tabla[pozMutt][pozMutC];
                tabla[pozMutt][pozMutC]=uc;
            }
        }
        else if(piesa=="Rege")
        {
            if(miscareRege()==1)
            {
                int uc=tabla[pozInt][pozInC];
                tabla[pozInt][pozInC]=tabla[pozMutt][pozMutC];
                tabla[pozMutt][pozMutC]=uc;
            }
        }
        else if(piesa=="Pion")
        {
            if(miscarePion()==1)
            {
                int uc=tabla[pozInt][pozInC];
                tabla[pozInt][pozInC]=tabla[pozMutt][pozMutC];
                tabla[pozMutt][pozMutC]=uc;
            }
        }
        rotire();
        rotire();

    }
    return 0;
}
