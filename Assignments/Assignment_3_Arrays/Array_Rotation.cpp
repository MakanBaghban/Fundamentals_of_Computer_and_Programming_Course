#include <iostream>
using namespace std;
int main()
{
	int a[40],n,d,i,temp=0;
	cin>>n>>d;
	for(i=0;i<n;i++)
	  cin>>a[i];
	for(int j=1;j<=d;j++)
	{
		for(i=0;i<n-1;i++)
		{
		    temp=a[i];
	  	    a[i]=a[i+1];
	  	    a[i+1]=temp;
		}
	}
	for(i=0;i<n;i++)
	{
		if(i==n-1)
		  cout<<a[i];
		else
		  cout<<a[i]<<",";
	}
	return 0;
}
