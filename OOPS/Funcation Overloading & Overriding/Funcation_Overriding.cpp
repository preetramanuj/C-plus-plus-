#include<iostream>
using namespace std;
class A
{
	public:
		int sum()
		{
			int a=10,b=5;
			cout<<a+b;
		}
};
class B:public A
{
	public:
		int sub()
		{
			int a=10,b=5;
			cout<<a-b;
		}
		int sum()
		{
			int a=9,b=2;
			cout<<a+b<<"\n";
		}
};
int main()
{
	B b1;
	b1.sum();
	b1.sub();
}
