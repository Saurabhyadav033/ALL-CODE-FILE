#include<iostream>
using namespace std;
class cal
{
	public: int a,b,c;
	void getdata(int x,int y)
	{
		a=x;
		b=y;
		
	}
	void show(int ope)
	{
	  switch (ope)
	  {
		case 1:
		cout<<"Addition"<<(c=a+b)<<endl;
		break;
		
		case 2:
		cout<<"Sub"<<(c=a-b)<<endl;
		break;
		
		case 3:
		cout<<"Multipiction"<<(c=a*b)<<endl;
		break;
		
		case 4:
		cout<<"Divison"<<(c=a/b)<<endl;
		break;				
	}
	}
};
int main()
{
	cal user;
	int x,y;
	int ope;
	cout<<"Enter 1st no." ;
	cin>> x;
	cout<<"Enter 2nd no." ;
	cin>>y;
	cout<<"Enter case";	
	cin>>ope;
	user.getdata(x,y);
	user.show(ope);

	return 0;
	
}
