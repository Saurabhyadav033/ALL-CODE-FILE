#include <iostream>
#include <fstream>
using namespace std;
int main()
{
	string st = "starting difftrnt";
	string st2;
//	ofstream out("file.txt");
//	out << st;
	
	ifstream in("file.txt");
//	in >>st2;
	getline(in,st2);
	
	for(int i=0;i<6;i++)
	{
	cout<<st2<<endl;	
	}
	

}
