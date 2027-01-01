#include<iostream>
using namespace std;
class student{
	int rno;
	string name;
	int unit1,unit2;
	double fees;

public:
	student(int u1, int u2)
	{
		unit1=u1;
		unit2=u2;		
	}
	void display(int rln, string name)
	{
		fees=unit1+unit2;
		cout<<endl<<rln<<"\t"<<name<<"\t"<<fees;
	}
};
int main()
{
	student saurabh(5000,5000);
	saurabh.display(49,"saurabh");
	
	
}
	