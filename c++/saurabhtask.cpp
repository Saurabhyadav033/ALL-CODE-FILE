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
class studentMarks:public student
{
	public:
		int eng,hin,math;
		void marks(int a,int b,int c)
		{
			eng=a;
			hin=b;
			math=c;
		}
};
class studentData :public studentMarks
{
	public:
		void show(int roll,string name,int eng,int hin,int math)
		{
			cout<<roll<<endl;
			cout<<name<<endl;
			cout<<eng<<endl;
			cout<<hin<<endl;
			cout<<math<<endl;
		}
};
int main()
{
	int roll;
	string name;
	int eng,hin,math;
	cout<<"Enter roll no.""\t";
	cin>>roll;
	cout<<"Enter name""\t";
	cin>>name;
	cout<<"Enter englih Marks""\t";
	cin>>eng;
	cout<<"Enter hindi Marks""\t";
	cin>>hin;
	cout<<"Enter math Marks""\t";
	cin>>math;
	

	studentData exam;
	
	exam.studentdetails(roll,name);
	exam.marks(eng,hin,math);
	exam.show(roll,name,eng,hin,math);
	return 0;
}
