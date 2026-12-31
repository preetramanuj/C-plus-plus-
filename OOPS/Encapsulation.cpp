#include<iostream>
using namespace std;
class A
{
	public:
		int a1;
		A(int b1)
		{
			a1=b1;
		}
		int sum()
		{
			cout<<a1+a1;
		}
};
int main()
{
	A aa(3);
	aa.sum();
}
