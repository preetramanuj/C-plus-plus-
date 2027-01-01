#include<iostream>
using namespace std;
class A
{
	public:
		int sum1()
		{
			int a=10,b=5;
			cout<<a+b<<endl;
		}
		int sum2()
		{
			int a=100,b=50;
			cout<<a+b<<endl;
		}
		int sum3()
		{
			int a=2,b=3;
			cout<<a+b<<endl;
		}
};
class B:public A
{
	public:
		int sum1()
		{
			cout<<1+1<<endl;
		}
		int sum2()
		{
			cout<<5+5<<endl;
		}
		int sum4()
		{
			cout<<100+100<<endl;
		}
};
int main()
{
	B b1;
	b1.sum1();
	b1.sum2();
	b1.sum3();
	b1.sum4();
}
