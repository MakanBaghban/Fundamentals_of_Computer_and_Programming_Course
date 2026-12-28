#include <iostream>
using namespace std;
int main()
{
	int a[100][100]={0},n,m,t=1;
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			a[i][0]=1;
			a[i+1][j+1]=a[i][j+1]+a[i][j];
			if(a[i][j]!=0 && ((i+1)%m!=0))
			  cout<<a[i][j]<<" ";			
		}
		if((i+1)%m==0)
		{
			for(int j=0;j<n;j++)
			   if(i!=0 && j!=0)
			     t+=a[i-1][j]+a[i-1][j-1];
			if(i==0 && m==1)
			  t=1;  	
			cout<<t;
		}
		t=1;
		cout<<endl;
	}
	return 0;
}
