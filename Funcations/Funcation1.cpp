#include<iostream>
using namespace std;
int sum()
{
	int a=5,b=2;
	cout<<"Sum of "<<a<<" and "<<b<<" is:"<<a+b<<"\n";
}
int sub()
{
	int a=5,b=2;
	return a-b;
}
int mul(int a,int b)
{
	cout<<"Mul of "<<a<<" and "<<b<<" is:"<<a*b<<"\n";
}
float div(float a,float b)
{
	return a/b;
}
int main()
{
		
	sum();
	cout<<sub()<<"\n";
	mul(5,2);
	cout<<div(5,2)<<"\n";
}
