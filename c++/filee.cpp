#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	string st ="Starting Different";
	string st2="Starting Different";
	//ofstream out("filee.txt");
	//out<<st;
	ifstream in("filee.txt");
	//in>>st2;
	for(int i=0;i<=5;i++)
	{
		getline(in,st2);
		cout<<st2<<endl;
	}
	return 0;
	}

