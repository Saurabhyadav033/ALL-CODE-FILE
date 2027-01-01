#include<iostream>
using namespace std;
class parent{
	public:
		int s,m;
		void getdata(int x, int y)
		{
			s=x;
			m=y;
		}
		
};
class child : public parent
{
	public:
		void show()
		{
			int c=s+m;
			cout<<"Addition is"<<eldl<<c;
		}
 };
int main()
{
	child c;
	c.getdata(69,96);
	c.show();	
}