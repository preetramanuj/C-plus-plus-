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
class B:public A
{
	public:
		int sub()
		{
			int a=10,b=5;
			cout<<a-b<<"\n";
		}
};
int main()
{
	B obj;
	obj.sum();
	obj.sub();
}
