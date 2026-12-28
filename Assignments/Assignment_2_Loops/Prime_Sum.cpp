#include <iostream>
using namespace std;
int main()
{
	int n,s=0,i,j,q=0;
	cin>>n;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=i;j++)
		{
			if(i%j==0)
			  q++;
		}
		if(q==2)
		  s+=i;
		q=0;
	}
	cout<<s;
	return 0;
}
