#include<iostream>
using namespace std;
class Add
{
	public: int a,b;
	void getdata(int x,int y)
	{
		a=x;
		b=y;
		
	}
	void show()
	{
	int c=a+b;
	int operator;
	cout<<"Enter operator";	
	cin>>operator=;
	switch (operator){
		case +:
		cout<<c=a+b;
		break;
		
		case -:
		cout<<c=a-b;
		break;
		
		case *:
		cout<<c=a*b;
		break;
		
		case /:
		cout<<c=a/b;
		break;				
	}
	
	}
};
int main()
{
	Add user;
	int x,y;
	cout<<"Enter 1st no." ;
	cin>> x;
	cout<<"Enter 2nd no." ;
	cin>>y;
	user.getdata(x,y);
	user.show();
	
	
	
}
