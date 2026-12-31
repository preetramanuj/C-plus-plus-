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
	int a,b;
	cout<<"Enter a & b:";
	cin>>a>>b;
	A a1(a,b);
}
