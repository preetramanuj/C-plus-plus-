#include<iostream>
#include<cstring>
using namespace std;
class A
{
	public:
		int Area_of_Square(int l)
		{
			cout<<l*l;	
		}	
		int Area_of_Rectangle(int l,int b)
		{
			cout<<l*b;
		}
		int Area_of_Circle(int r)
		{
			cout<<3.14*r*r;
		}
		int Area_of_Triangle(int l,int b)
		{
			cout<<0.5*l*b;
		}
};
class B:public A
{
	public:
		int Area_of_Square(int l)
		{					
			cout<<l*l;	
		}	
		int Area_of_Rectangle(int l,int b)
		{
			cout<<l*b;
		}
		int Area_of_Circle(int r)
		{
			cout<<3.14*r*r;
		}
		int Area_of_Triangle(int h,int b)
		{
			cout<<0.5*h*b;
		}
};
int main()
{
	B b1;
	char choice[100];
	cout<<"Square\nRectangle\nCircle\nTriangle\n";
	cout<<"Enter choice:";
	cin>>choice;
	if(strcmp(choice,"Square")==0)
	{

		int l;
		cout<<"Enter Length:";
		cin>>l;
		b1.Area_of_Square(l);
	}
	else if(strcmp(choice,"Rectangle")==0)
	{
		int l,b;
		cout<<"Enter Length & Breadth:";
		cin>>l>>b;
		b1.Area_of_Rectangle(l,b);
	}
	else if(strcmp(choice,"Circle")==0)
	{
		int r;
		cout<<"Enter Radius:";
		cin>>r;
		b1.Area_of_Circle(r);
	}
	else
	{
	
		int h,b;
		cout<<"Enter Height & Base:";
		cin>>h>>b;
		b1.Area_of_Triangle(h,b);
	}
}

