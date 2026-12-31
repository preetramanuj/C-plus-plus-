#include<iostream>
using namespace std;
class sum
{
	public:
		sum()
		{
			int a=10,b=5;
			cout<<a+b<<"\n";
		}
		sum(int a)
		{
			cout<<a+a<<"\n";
		}
		sum(int a,int b)
		{
			cout<<a+b<<"\n";
		}
};
int main()
{
	sum a1;
	sum a2(10);
	sum a3(9,2);
}
