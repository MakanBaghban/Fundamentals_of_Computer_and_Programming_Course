#include <iostream>
#include <cstring>
#include <string>
void add(char[],char[]);
using namespace std;
int main()
{
	char a[100],b[100],temp1,temp2;
	int i1=0,i2=0,L1,L2;
	cin>>a>>b;
	L1=strlen(a);
	L2=strlen(b);
	for(int i=L1;i<100;i++)
	{
		a[i]='0';
		i1++;
	}
	for(int i=L2;i<100;i++)
	{
		b[i]='0';
		i2++;
	}
	if(i1>0)
	{
		for(int k=0;k<L1;k++)
		{
			temp1=a[0];
			for(int j=0;j<99;j++)
				a[j]=a[j+1];
			a[100-1]=temp1;
			temp1=0;
		}
	}		
	if(i2>0)
	{
		for(int k=0;k<L2;k++)
		{
			temp2=b[0];
			for(int j=0;j<99;j++)
				b[j]=b[j+1];
			b[100-1]=temp2;
			temp2=0;
		}
	}
	add(a,b);
	return 0;
}
void add(char a[100],char b[100])
{
	int x[100],y[100],z[100],count=0;
	for(int i=0;i<100;i++)
	{
		x[i] = (int)a[i] - 48;
		y[i] = (int)b[i] - 48;
		z[i] = x[i] + y[i];
	}
	for(int j=99;j>=0;j--)
	{
		if(z[j]>9)
		{
			z[j]-=10;
			z[j-1]+=1;
			count++;
		}
	}
	cout<<count;
	return;
}
