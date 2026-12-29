#include <iostream>
using namespace std;
int main()
{
	int a[100],b[100],i,j,count=0,n,m;
	cin>>n>>m;
	for(i=0;i<n;i++)
	  cin>>a[i];
	for(j=0;j<m;j++)
	  cin>>b[j];
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		{
			if(b[j]==a[i])
			{
				count++;
				break;
			}
		}	
	}
	if(count==n)
	  cout<<"true";
	else
	  cout<<"false";
	return 0;
}
