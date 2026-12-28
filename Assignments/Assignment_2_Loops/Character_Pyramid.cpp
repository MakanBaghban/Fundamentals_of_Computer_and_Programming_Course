#include <iostream>
using namespace std;
int main()
{
	int m,n,i,j;
	char c;
	cin>>n>>m>>c;
	for(i=1;i<=n;i++)
	{
		for(j=n;j>i;j--)
		   cout<<" ";
		for(j=0;j<2*i-1;j++)
		{
			if(j!=m-1)
			  cout<<c;
			else
			  cout<<" ";
		}
		cout<<endl;
	}
	return 0;
}
