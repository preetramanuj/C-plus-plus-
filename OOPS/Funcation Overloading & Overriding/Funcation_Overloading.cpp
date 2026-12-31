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
		int sum(int a)
		{
			cout<<a+a<<"\n";
		}
		int sum(int a,int b)
		{
			cout<<a+b<<"\n";
		}		
};
int main()
{
	A a1;
	a1.sum();
	a1.sum(6);
	a1.sum(9,2);
}
