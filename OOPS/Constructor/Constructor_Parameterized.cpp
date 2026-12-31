#include<iostream>
using namespace std;
class A
{
	public:
		A(int a,int b)
		{
			cout<<a+b;
		}
};
int main()
{
	A a1(10,5);
}
