#include <iostream>
using namespace std;
int main()
{
	int a[40],n,i,count=0,p=0,q=0;
	cin>>n;
	for(i=0;i<n;i++)
	  cin>>a[i];
	for(i=0;i<n;i+=2)
	{
		if(a[i]%2==1)
		  q++;
	}
	for(i=1;i<n;i+=2)
	{
		if(a[i]%2==0)
		  p++;
	}
	if(p==q)
	  cout<<p;
	else
	  cout<<"-1";
	return 0;
}
