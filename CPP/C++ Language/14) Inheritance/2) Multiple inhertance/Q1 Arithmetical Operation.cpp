

#include<iostream>
using namespace std;
class A
{
	protected:
		int x;
 	public:
 		void getdata1()
   		{
 	    	cout << "Enter value of x: "; 
			cin >> x;
    	}
};
class B
{
	protected:
		int y;
 	public:
 		void getdata2()
 		{
 	    	cout << "Enter value of y: "; 
			cin >> y;
 		}
};
class C : public A, public B  
{
 	public:
 		void operation()
 		{
 	    	cout << "\n\nSum = " << x + y;
 	    	cout << "\nSubtraction = " << x - y;
 	    	cout << "\nMultiplication = " << x * y;
 	    	cout << "\nDivision = " << x / y;
 		}
};

int main()
{
 	 C obj1; 
 	 obj1.getdata1();
 	 obj1.getdata2();
 	 obj1.operation();
 	 return 0;
}  
