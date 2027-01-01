#include<iostream>
using namespace std;
int main()
{
    int tam,eng,mat,sci,soc,tot,avg;
    cout<<"\nEnter the Marks:";
    cin>>tam>>eng>>mat>>sci>>soc;
    tot=tam+eng+mat+sci+soc;
    avg=tot/5;
    cout<<"\nTotal Marks:"<<tot;
    cout<<"\nAverage:"<<avg;
    if(tot>230)
    {
        if(tot>=400)
        {
            cout<<"\nGrade:A";
        }
        else if(tot>400&&tot<450)
        {
            cout<<"\nGrade:B";
        }
        else if(tot<300)
        {
            cout<<"\nGrade:C";
        }
        cout<<"\nPass";
    }
    else
    {
        cout<<"\nFail";
    }

return 0;
}
