#include <iostream>
#include "Sir.h"
#include "HTW.h"
#include "Chess.h"
#include "Mastermind.h"
using namespace std;
int a;
int instructiune()
{
    cout<<"0 = Iesire din program"<<endl;
    cout<<"1 = Sir"<<endl;
    cout<<"2 = Hunt_The_Wumpus"<<endl;
    cout<<"3 = Mastermind"<<endl;
    cout<<"4 = Sah"<<endl;
    cout<<"5 = Instructiuni"<<endl;
    cout<<"Tastati optiunea si apasati ENTER: ";
}
int main()
{
    while(true)
    {
        instructiune();
        cin>>a;
        if(a==0)
        {
            return 0;
        }
        else if(a==1)
        {
            system("CLS");
            sir();
            system("CLS");
        }
        else if(a==2)
        {
            system("CLS");
            htw();
            system("CLS");
        }
        else if(a==3)
        {
            system("CLS");
            mastermind();
            system("CLS");
        }
        else if(a==4)
        {
            system("CLS");
            chess();
            system("CLS");
        }
        else if(a==5)
        {
            instructiune();
        }
    }
    return 0;
}
