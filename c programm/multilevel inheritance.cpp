#include<iostream>
using namespace std;
class student
{
	public:
		int roll;
		string name;
		void studentdetails(int x,string y)
		{
			roll=x;
			name=y;
			
		}
};
class studentmarks:public student
{
	public:
		int english,hindi,math;
		void marks(int a,int b,int c)
		{
			english=a;
			hindi=b;
			math=c;
		}
};
class studentdata:public studentmarks
{
	public:
		void show()
		{
			cout<<"Roll no:"<<roll<<endl;
			cout<<"Name:"<<name<<endl;
			cout<<"English:"<<english<<endl;
			cout<<"hindi:"<<hindi<<endl;
			cout<<"math:"<<math<<endl;
		}
};

int main()
{
	studentdata d;
	d.studentdetails(1,"saurabh");
	d.marks(98,99,100);
	d.show();
	return 0;
	
}