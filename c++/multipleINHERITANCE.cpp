 #include<iostream>
 using namespace std;
 class employee
 {
 	public:
 		int employeeid;
 		string employeename;
 		void enployeedetails(int x, string y)
 		{
 			employeeid = x;
 			employeename=y;
 			
		 }
 };
 class data
 {
 	public:
 		int sal,age;
 		long ctn;
 		void employeedata(int a,long b,int c)
 		{
 			sal=a;
 			ctn=b;
 			age=c;
		 }
 };
 class show:public employee,public data
 {
 	public:
 		void details()
 		{
 			cout<<"id\t:"<<employeeid<<endl;
 			cout<<"Name\t:"<<employeename<<endl;
 			cout<<"Age\t:"<<age<<endl;
 			cout<<"contact\t:"<<ctn<<endl;
			cout<<"salary\t:"<<sal<<endl;


		 }
 };
 	int main()
 	{
 		show sd;
 		sd.enployeedetails(1,"sautabh yadav");
 		sd.employeedata(23000,1232132142,19);
 		sd.details();
 		return 0;
	 }
