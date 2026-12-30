#include<iostream>
using namespace std;
float Area_of_circle(float r)
{
	return 3.14*r*r;
}
int main()
{
	float r;
	cout<<"Enter the value of r:";
	cin>>r;
	cout<<Area_of_circle(r);
}
