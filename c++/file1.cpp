#include <iostream>
#include <fstream>
using namespace std;
int main()
{
	string st = "starting difftrnt";
	string st2;
//	ofstream out("file1.t");
//	out << st;
	
	ifstream in("file1.t");
//	in >>st2;
	getline(in,st2);
	
	//for(//int i=0;i<;i++)
	//{
	cout<<st2<<endl;	
//	}
	

}
