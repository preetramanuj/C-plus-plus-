#include<iostream>
using namespace std;
class A
{
	public:
		int sum()
		{
			int a=10,b=5;
			cout<<a+b<<endl;
		}
};
class B:public A
{
	public:
		int sub()
		{
			int a=10,b=5;
			cout<<a-b<<endl;
		}	
};
class C:public A
{
	public:
		int mul()
		{
			int a=10,b=5;
			cout<<a*b<<endl;
		}	
};
int main()
{
	B b1;
	C c1;
	b1.sum();
	b1.sub();
	c1.sum();
	c1.mul();
}
