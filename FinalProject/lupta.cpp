#include "lupta.h"
#include <iostream>
using namespace std;
int lupta(int t, int sa, int h , int ds, int da)
{

    int hi;
    char ac;
    int r = rand() % 100 + 1;
    if(t==1)
    {
        hi=75;
        if(r<=50)
        {
            cout<<"Tu actionezi primul! "<<endl;;
            while(true)
            {
                if(hi<=0)
                {
                    cout<<"Ai doborat goblinul!"<<endl;;
                    return h;
                    break;
                }

                if(h<=0)
                {
                    cout<<"Ai murit!"<<endl;;
                    return h;
                    break;
                }
                cout<<"Ai "<<h<<" viata."<<endl;
                cout<<"Goblinul are "<<hi<<" viata."<<endl;
                cout<<"Ce alegi sa faci: sa ataci(a) sau sa te regenerezi(r)?"<<endl;
                cin>>ac;
                if(ac=='a')
                {
                    cout<<"Cu ce vrei sa ataci: cu sabia(s) sau cu arcul(a)?"<<endl;
                    cin>>ac;
                    if(ac=='s')
                    {
                        r = rand() % 35 + 5;
                        r = r + ds;
                        hi=hi-r;
                        cout<<"Ai dat "<<r<<" damage."<<endl;
                    }
                    else if(ac=='a')
                    {
                        r = rand() % 70 + 10;
                        r = r + da;
                        hi=hi-r;
                        sa--;
                        cout<<"Mai ai "<<sa<<" sageti."<<endl;
                        cout<<"Ai dat "<<r<<" damage."<<endl;
                        cout<<"Goblinul mai are "<<hi<<" viata"<<endl;
                    }
                }
                else if(ac=='r')
                {
                    r = rand() % 15 + 5;
                    h=h+r;
                    cout<<"Ti-ai refacut "<<r<<" viata. Ai acum "<<h<<" viata."<<endl;
                }
                cout<<"Este randuri goblinului!"<<endl;
                if(hi<=30&&h>=75)
                {
                    r = rand() % 15 + 5;
                    hi=hi+r;
                    cout<<"Goblinul si-a regenerat "<<r<<" viata. Acum are "<<h<<" viata."<<endl;
                }
                else if(hi<=15)
                {
                    r = rand() % 15 + 5;
                    hi=hi+r;
                    cout<<"Goblinul si-a regenerat "<<r<<" viata. Acum are "<<h<<" viata."<<endl;
                }
                else
                {
                        r = rand() % 30 + 10;
                        h=h-r;
                        cout<<"Goblinul ti-a dat "<<r<<" damage. "<<endl;
                }
            }
        }
        else
        {
            while(true)
            {
                if(hi<=0)
                {
                    cout<<"Ai doborat goblinul!"<<endl;;
                    return h;
                    break;
                }
                cout<<"Este randuri goblinului!"<<endl;
                if(hi<=30&&h>=75)
                {
                    r = rand() % 15 + 5;
                    hi=hi+r;
                    cout<<"Goblinul si-a regenerat "<<r<<" viata. Acum are "<<h<<" viata."<<endl;
                }
                else if(hi<=15)
                {
                    r = rand() % 15 + 5;
                    hi=hi+r;
                    cout<<"Goblinul si-a regenerat "<<r<<" viata. Acum are "<<h<<" viata."<<endl;
                }
                else
                {
                        r = rand() % 30 + 10;
                        h=h-r;
                        cout<<"Goblinul ti-a dat "<<r<<" damage. "<<endl;
                }
                if(h<=0)
                {
                    cout<<"Ai murit!"<<endl;
                    return h;
                    break;
                }
                cout<<"Ai "<<h<<" viata."<<endl;
                cout<<"Goblinul are "<<hi<<" viata."<<endl;
                cout<<"Ce alegi sa faci: sa ataci(a) sau sa te regenerezi(r)?"<<endl;
                cin>>ac;
                if(ac=='a')
                {
                    cout<<"Cu ce vrei sa ataci: cu sabia(s) sau cu arcul(a)?"<<endl;
                    cin>>ac;
                    if(ac=='s')
                    {
                        r = rand() % 35 + 5;
                        r = r + ds;
                        hi=hi-r;
                        cout<<"Ai dat "<<r<<" damage."<<endl;
                        cout<<"Goblinul mai are "<<hi<<" viata"<<endl;
                    }
                    else if(ac=='a')
                    {
                        r = rand() % 70 + 10;
                        r = r + da;
                        hi=hi-r;
                        sa--;
                        cout<<"Mai ai "<<sa<<" sageti."<<endl;
                        cout<<"Ai dat "<<r<<" damage."<<endl;
                        cout<<"Goblinul mai are "<<hi<<" viata"<<endl;
                    }
                }
                else if(ac=='r')
                {
                    r = rand() % 15 + 5;
                    h=h+r;
                    cout<<"Ti-ai refacut "<<r<<" viata."<<endl;
                }
            }

        }
    }

    if(t==2)
    {
        hi=50;
        if(r<=50)
        {
            cout<<"Tu actionezi primul! "<<endl;;
            while(true)
            {
                if(hi<=0)
                {
                    cout<<"Ai doborat scheletul!"<<endl;
                    return h;
                    break;
                }
                if(h<=0)
                {
                    cout<<"Ai murit!"<<endl;
                    return h;
                    break;
                }
                 cout<<"Ai "<<h<<" viata."<<endl;
                cout<<"Scheletul are "<<hi<<" viata."<<endl;
                cout<<"Ce alegi sa faci: sa ataci(a) sau sa te regenerezi(r)?"<<endl;
                cin>>ac;
                if(ac=='a')
                {
                    cout<<"Cu ce vrei sa ataci: cu sabia(s) sau cu arcul(a)?"<<endl;
                    cin>>ac;
                    if(ac=='s')
                    {
                        r = rand() % 35 + 5;
                        r = r + ds;
                        hi=hi-r;
                        cout<<"Ai dat "<<r<<" damage."<<endl;
                    }
                    else if(ac=='a')
                    {
                        r = rand() % 70 + 10;
                        r = r + da;
                        hi=hi-r;
                        sa--;
                        cout<<"Mai ai "<<sa<<" sageti."<<endl;
                        cout<<"Ai dat "<<r<<" damage."<<endl;
                        cout<<"Scheletul mai are "<<hi<<" viata"<<endl;
                    }
                }
                else if(ac=='r')
                {
                    r = rand() % 15 + 5;
                    h=h+r;
                    cout<<"Ti-ai refacut "<<r<<" viata. Ai acum "<<h<<" viata."<<endl;
                }
                cout<<"Este randuri schetului!"<<endl;
                if(hi<=30&&h>=75)
                {
                    r = rand() % 15 + 5;
                    hi=hi+r;
                    cout<<"Scheletul si-a regenerat "<<r<<" viata. Acum are "<<hi<<" viata."<<endl;
                }
                else if(hi<=15)
                {
                    r = rand() % 15 + 5;
                    hi=hi+r;
                    cout<<"Scheletul si-a regenerat "<<r<<" viata. Acum are "<<hi<<" viata."<<endl;
                }
                else
                {
                        r = rand() % 40 + 10;
                        h=h-r;
                        cout<<"Scheletul ti-a dat "<<r<<" damage. "<<endl;
                }
            }
        }
        else
        {
            while(true)
            {
                if(hi<=0)
                {
                    cout<<"Ai doborat scheletul!"<<endl;
                    return h;
                    break;
                }
                cout<<"Este randuri schetului!"<<endl;
                if(hi<=30&&h>=75)
                {
                    r = rand() % 15 + 5;
                    hi=hi+r;
                    cout<<"Scheletul si-a regenerat "<<r<<" viata. Acum are "<<hi<<" viata."<<endl;
                }
                else if(hi<=15)
                {
                    r = rand() % 15 + 5;
                    hi=hi+r;
                    cout<<"Scheletul si-a regenerat "<<r<<" viata. Acum are "<<hi<<" viata."<<endl;
                }
                else
                {
                        r = rand() % 40 + 10;
                        h=h-r;
                        cout<<"Scheletul ti-a dat "<<r<<" damage. "<<endl;
                }
                if(h<=0)
                {
                    cout<<"Ai murit!"<<endl;;
                    return h;
                    break;
                }
                cout<<"Ai "<<h<<" viata."<<endl;
                cout<<"Scheletul are "<<hi<<" viata."<<endl;
                cout<<"Ce alegi sa faci: sa ataci(a) sau sa te regenerezi(r)?"<<endl;
                cin>>ac;
                if(ac=='a')
                {
                    cout<<"Cu ce vrei sa ataci: cu sabia(s) sau cu arcul(a)?"<<endl;
                    cin>>ac;
                    if(ac=='s')
                    {
                        r = rand() % 35 + 5;
                        r = r + ds;
                        hi=hi-r;
                        cout<<"Ai dat "<<r<<" damage."<<endl;
                        cout<<"Scheletul mai are "<<hi<<" viata"<<endl;
                    }
                    else if(ac=='a')
                    {
                        r = rand() % 70 + 10;
                        r = r + da;
                        hi=hi-r;
                        sa--;
                        cout<<"Mai ai "<<sa<<" sageti."<<endl;
                        cout<<"Ai dat "<<r<<" damage."<<endl;
                        cout<<"Scheletul mai are "<<hi<<" viata"<<endl;
                    }
                }
                else if(ac=='r')
                {
                    r = rand() % 15 + 5;
                    h=h+r;
                    cout<<"Ti-ai refacut "<<r<<" viata."<<endl;
                }
            }

        }
    }

    if(t==3)
    {
        hi=125;
        if(r<=50)
        {
            cout<<"Tu actionezi primul! ";
            while(true)
            {
                if(hi<=0)
                {
                    cout<<"L-ai doborat pe Wumpus"<<endl;
                    cout<<"Ai castigat jocul!"<<endl;
                    return h;
                }
                if(h<=0)
                {
                    cout<<"Ai murit!";
                    return h;
                    break;
                }
                 cout<<"Ai "<<h<<" viata."<<endl;
                cout<<"Wumpus are "<<hi<<" viata."<<endl;
                cout<<"Ce alegi sa faci: sa ataci(a) sau sa te regenerezi(r)?"<<endl;
                cin>>ac;
                if(ac=='a')
                {
                    cout<<"Cu ce vrei sa ataci: cu sabia(s) sau cu arcul(a)?"<<endl;
                    cin>>ac;
                    if(ac=='s')
                    {
                        r = rand() % 35 + 5;
                        r = r + ds;
                        hi=hi-r;
                        cout<<"Ai dat "<<r<<" damage."<<endl;
                    }
                    else if(ac=='a')
                    {
                        r = rand() % 70 + 10;
                        r = r + da;
                        hi=hi-r;
                        sa--;
                        cout<<"Mai ai "<<sa<<" sageti."<<endl;
                        cout<<"Ai dat "<<r<<" damage."<<endl;
                        cout<<"Wumpus mai are "<<hi<<" viata"<<endl;
                    }
                }
                else if(ac=='r')
                {
                    r = rand() % 15 + 5;
                    h=h+r;
                    cout<<"Ti-ai refacut "<<r<<" viata. Ai acum "<<h<<" viata."<<endl;
                }
                cout<<"Este randuri lui Wumpus!"<<endl;
                if(hi<=30&&h>=75)
                {
                    r = rand() % 15 + 5;
                    hi=hi+r;
                    cout<<"Wumpus si-a regenerat "<<r<<" viata. Acum are "<<hi<<" viata."<<endl;
                }
                else if(hi<=15)
                {
                    r = rand() % 15 + 5;
                    hi=hi+r;
                    cout<<"Wumpus si-a regenerat "<<r<<" viata. Acum are "<<hi<<" viata."<<endl;
                }
                else
                {
                        r = rand() % 30 + 10;
                        h=h-r;
                        cout<<"Wumpus ti-a dat "<<r<<" damage. "<<endl;
                }
            }
        }
        else
        {
            while(true)
            {
                if(hi<=0)
                {
                    cout<<"L-ai doborat pe Wumpus"<<endl;
                    cout<<"Ai castigat jocul!"<<endl;
                    return 1;
                }
                if(h<=0)
                {
                    cout<<"Ai murit!";
                    return h;
                    break;
                }
                cout<<"Este randuri lui Wumpus!"<<endl;
                if(hi<=30&&h>=75)
                {
                    r = rand() % 15 + 5;
                    hi=hi+r;
                    cout<<"Wumpus si-a regenerat "<<r<<" viata. Acum are "<<h<<" viata."<<endl;
                }
                else if(hi<=15)
                {
                    r = rand() % 15 + 5;
                    hi=hi+r;
                    cout<<"Wumpus si-a regenerat "<<r<<" viata. Acum are "<<h<<" viata."<<endl;
                }
                else
                {
                        r = rand() % 30 + 10;
                        h=h-r;
                        cout<<"Wumpus ti-a dat "<<r<<" damage. "<<endl;
                }
                cout<<"Ai "<<h<<" viata."<<endl;
                cout<<"Wumpus are "<<hi<<" viata."<<endl;
                cout<<"Ce alegi sa faci: sa ataci(a) sau sa te regenerezi(r)?"<<endl;
                cin>>ac;
                if(ac=='a')
                {
                    cout<<"Cu ce vrei sa ataci: cu sabia(s) sau cu arcul(a)?"<<endl;
                    cin>>ac;
                    if(ac=='s')
                    {
                        r = rand() % 35 + 5;
                        r = r + ds;
                        hi=hi-r;
                        cout<<"Ai dat "<<r<<" damage."<<endl;
                        cout<<"Wumpus mai are "<<hi<<" viata"<<endl;
                    }
                    else if(ac=='a')
                    {
                        r = rand() % 70 + 10;
                        r = r + da;
                        hi=hi-r;
                        sa--;
                        cout<<"Mai ai "<<sa<<" sageti."<<endl;
                        cout<<"Ai dat "<<r<<" damage."<<endl;
                        cout<<"Wumpus mai are "<<hi<<" viata"<<endl;
                    }
                }
                else if(ac=='r')
                {
                    r = rand() % 15 + 5;
                    h=h+r;
                    cout<<"Ti-ai refacut "<<r<<" viata."<<endl;
                }
            }

        }
    }
    return 0;
}
