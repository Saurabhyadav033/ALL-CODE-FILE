#include<iostream>
using namespace std;
class innerhousestudent
{
public:
	int student_id;
	string name;
	string stream;
	double fees;
		void get_data(int st, string n, string strm)
		{
			student_id=st;
			name=n;
			stream=strm;
		}
};
class saurabh:public innerhousestudent{
	public:
		void show()
		{
			cout<<student_id<<endl;
			cout<<name<<endl;
			cout<<stream<<endl;
			cout<<fees;
		}
};
int main()
{
	int student_id;
	string name;
	string stream;
	double fees;
	saurabh yadav;
	cout<<"Enter student id";
	cin>>student_id;
	cout<<"Enter your Name";
	cin>>name;
	cout<<"Enter your stream";
	cin>>stream;
	cout<<" Enter your paid fees amount";
	cin>>fees;
	yadav.get_data(student_id,name,stream);
	yadav.show();	
}
