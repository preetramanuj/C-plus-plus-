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
int main()
{
	A a1;
	a1.sum();
}
