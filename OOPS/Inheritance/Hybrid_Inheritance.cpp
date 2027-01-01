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
class B:virtual public A
{
	public:
		int sub()
		{
			int a=10,b=5;
			cout<<a-b<<endl;
		}	
};
class C: virtual public A
{
	public:
		int mul()
		{
			int a=10,b=5;
			cout<<a*b<<endl;
		}	
};
class D:public B,public C 
{
	public:
		int div()
		{
			int a=10,b=5;
			cout<<a/b<<endl;
		}
};
int main()
{
	D d1;
	d1.sum();
	d1.sub();
	d1.mul();
	d1.div();
}
