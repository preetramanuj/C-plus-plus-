#include<iostream>
using namespace std;
int main()
{
	int age;
	cout<<"Enter age:";
	cin>>age;
	if(18<age)
	{
		cout<<"You are eligibal";
	}
	else if(18>age)
	{
		cout<<"You are not eligibal";
	}
	else
	{
		cout<<"Invalid input";
	}
}
