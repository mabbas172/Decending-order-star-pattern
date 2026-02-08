#include<iostream>
using namespace std;
int main()
{
	int a;
	cout<<" Enter number for sqaure "<<endl;
	cin>>a;
	for(int i=1;i<=a;i++)
	{
		for(int j=i;j<=a;j++)
		{
			cout<<" * ";
		}
		cout<<endl;
	   }   
}