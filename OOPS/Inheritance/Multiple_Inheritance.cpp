#include<iostream>
using namespace std;
class A
{
	public:
		int sum()
		{
			int a=10,b=5;
			cout<<a+b<<"\n";
		}
};
class B
{
	public:
		int sub()
		{
			int a=10,b=5;
			cout<<a-b<<"\n";
		}
};
class C:public B,public A
{
	public:
		int mul()
		{
			int a=10,b=5;
			cout<<a*b<<"\n";
		}
};
int main()
{
	C obj;
	obj.sum();
	obj.sub();
	obj.mul();
}
