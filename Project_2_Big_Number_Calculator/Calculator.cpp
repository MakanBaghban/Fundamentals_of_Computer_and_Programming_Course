#include <iostream>
#include <string>
#include <cstring>
using namespace std;
void sum(char[],char[],int,int,char);
void subtract(char[],char[],int);
void multiply(char [],char [],int,int);
int division_helper(int [],int [],int);
void division(char [],char [],int,int);
struct number
{
	char data[101];
	int sign;
};
int main()
{
	number a,b;
	char temp1,temp2,math;
	int i1=0,i2=0,L1,L2,L,n1=0,n2=0,situation=0;
	cin>>math>>a.data>>b.data;
	if(a.data[0]=='-')
	  a.sign=1;
	else
	  a.sign=0;
	if(b.data[0]=='-')
	  b.sign=1;
	else
	  b.sign=0;
	L1=strlen(a.data);
	L2=strlen(b.data);
	if(a.sign==0)
	  n1= (int)a.data[0];
	else
	  n1= (int)a.data[1];
	if(b.sign==0)
	  n2= (int)b.data[0];
	else
	  n2= (int)b.data[1];
	for(int i=L1;i<101;i++)
	{
		a.data[i]='0';
		i1++;
	}
	for(int i=L2;i<101;i++)
	{
		b.data[i]='0';
		i2++;
	}
	if(i1>0)
	{
		if(a.sign==1)
		{
			temp1=a.data[0];
			for(int j=0;j<100;j++)
			{
				a.data[j]=a.data[j+1];
			}
			a.data[101-1]=temp1;
			temp1=0;
			a.data[100]='0';
			for(int k=0;k<L1-1;k++)
			{
				temp1=a.data[0];
				for(int j=0;j<100;j++)
				{
					a.data[j]=a.data[j+1];
				}
				a.data[101-1]=temp1;
				temp1=0;
			}
		}
		else
		{
			for(int k=0;k<L1;k++)
			{
				temp1=a.data[0];
				for(int j=0;j<100;j++)
				{
					a.data[j]=a.data[j+1];
				}
				a.data[101-1]=temp1;
				temp1=0;
			}
		}
	}
	if(i2>0)
	{
		if(b.sign==1)
		{
			temp2=b.data[0];
			for(int j=0;j<100;j++)
			{
				b.data[j]=b.data[j+1];
			}
			b.data[101-1]=temp2;
			temp2=0;
			b.data[100]='0';
			for(int k=0;k<L2-1;k++)
			{
				temp2=b.data[0];
				for(int j=0;j<100;j++)
				{
					b.data[j]=b.data[j+1];
				}
				b.data[101-1]=temp2;
				temp2=0;
			}
		}
		else
		{
			for(int k=0;k<L2;k++)
			{
				temp2=b.data[0];
				for(int j=0;j<100;j++)
				{
					b.data[j]=b.data[j+1];
				}
				b.data[101-1]=temp2;
				temp2=0;
			}
		}
	}
	if(math=='+')
	{
		if((a.sign==0 && b.sign==0)||(a.sign==1 && b.sign==1))
			sum(a.data,b.data,a.sign,b.sign,math); 
		else
		{
			if((a.sign==1))
			{
				if((L1-L2)>1 || (((L1-L2)==1)&&(n1>n2)))
				{
					situation=1;
					subtract(a.data,b.data,situation);
				}
				else
				{
					situation=2;
					subtract(b.data,a.data,situation);
				}	  
			}
			else
			{
				if((L2-L1)>1 || (((L2-L1)==1)&&(n2>n1)))
				{
					situation=3;
					subtract(b.data,a.data,situation);
				}
				else
				{
					situation=4;
					subtract(a.data,b.data,situation);
				}
			}
		}	
	}
	if(math=='-')
	{
		if((a.sign==0 && b.sign==1)||(a.sign==1 && b.sign==0))
			sum(a.data,b.data,a.sign,b.sign,math); 
		else
		{
			if((a.sign==1))
			{
				if((L1-L2)>0 || (((L1-L2)==0)&&(n1>n2)))
				{
					situation=5;
					subtract(a.data,b.data,situation);
				}
				else
				{
					situation=6;
					subtract(b.data,a.data,situation);
				}
			}
			if((a.sign==0))
			{
				if((L2-L1)>0 || (((L2-L1)==0)&&(n2>n1)))
				{
					situation=7;
					subtract(b.data,a.data,situation);
				}
				else
				{
					situation=8;
					subtract(a.data,b.data,situation);
				}
			}
		}
	}
	if(math=='*')
	{
		multiply(a.data,b.data,a.sign,b.sign);
	}
	if(math=='/')
	{
		division(a.data,b.data,a.sign,b.sign);
	}
	return 0;
}
void sum(char a[101],char b[101],int a_sign,int b_sign,char M)
{
	int x[101],y[101],z[101],n=-1;
	number c;
	c.sign=0;
	for(int i=0;i<101;i++)
	{
		x[i] = (int)a[i] - 48;
		y[i] = (int)b[i] - 48;
		z[i] = x[i] + y[i];
	}
	for(int j=100;j>=0;j--)
	{
		if(z[j]>9)
		{
			z[j]-=10;
			z[j-1]+=1;
		}
	}
	for(int k=0;k<101;k++)
	{
		c.data[k] = (char)(z[k] + 48);	
	}
	for(int t=0;t<101;t++)
	{
		if(c.data[t]!='0')
		{
			n=t;
			break;
		}
	}
	if((M=='+') && ((a_sign==1)&&(b_sign==1)))
	{
		cout<<'-';
		c.sign=1;
	}
	if((M=='-') && ((a_sign==1)&&(b_sign==0)))
	{
		cout<<'-';
		c.sign=1;
	}
	if(n!=-1)
	for(int p=n;p<101;p++)
	{
		cout<<c.data[p];
	}
	else
	  cout<<'0';
	return;
}
void subtract(char a[101],char b[101],int situation)
{
	int x[101],y[101],z[101],n=-1;
	number c;
	c.sign=0;
	for(int i=0;i<101;i++)
	{
		x[i] = (int)a[i] - 48;
		y[i] = (int)b[i] - 48;
		z[i] = x[i] - y[i];
	}
	for(int j=100;j>=0;j--)
	{
		if(z[j]<0)
		{
			z[j]+=10;
			z[j-1]-=1;
		}
	}
	for(int k=0;k<101;k++)
	{
		c.data[k] = (char)(z[k] + 48);	
	}
	for(int t=0;t<101;t++)
	{
		if(c.data[t]!='0')
		{
			n=t;
			break;
		}
	}
	if(situation==1 || situation==3 || situation==5 || situation==7)
	{
		cout<<'-';
		c.sign=1;
	}
	if(n!=-1)
	for(int p=n;p<101;p++)
	{
		cout<<c.data[p];
	}
	else
	  cout<<'0';
	return;
}
void multiply(char a[101],char b[101],int a_sign,int b_sign)
{
	int x[101],y[101],z[101]={0},n=-1;
	number c;
	c.sign=0;
	for(int i=0;i<101;i++)
	{
		x[i] = (int)a[i] - 48;
		y[i] = (int)b[i] - 48;
	}
	for(int d=100;d>=0;d--)
	{
		for(int i=100;i>=0;i--)
		{
			if((i+(d-100))<0)
			  continue;
			z[(i+(d-100))] += (x[i] * y[d]);
		}
		for(int h=1;h<=9;h++)
		{
			for(int j=100;j>=0;j--)
			{
				if(z[j]>9)
				{
					z[j]-=10;
					z[j-1]+=1;
				}		
			}
		}
	}
	for(int k=0;k<101;k++)
	{
		c.data[k] = (char)(z[k] + 48);	
	}
	for(int t=0;t<101;t++)
	{
		if(c.data[t]!='0')
		{
			n=t;
			break;
		}
	}
	if((a_sign==1 && b_sign==0)||(a_sign==0 && b_sign==1))
	{
		cout<<'-';
		c.sign=1;
	}
	if(n!=-1)
	for(int p=n;p<101;p++)
	{
		cout<<c.data[p];
	}
	else
	  cout<<'0';
	return;
}
void division(char a[101],char b[101],int a_sign,int b_sign)
{
	int x[101],y[101],z[101]={0},v[101],n=-1,check=0,t=0;
	number c;
	c.sign=0;
	for(int i=0;i<101;i++)
	{
		x[i] = (int)a[i] - 48;
		y[i] = (int)b[i] - 48;
	}
	for(int i=0;i<101;i++)
	{
		z[i] = x[i] - y[i];
	}
	for(int j=100;j>=0;j--)
	{
		if(z[j]<0)
		{
			z[j]+=10;
			z[j-1]-=1;
		}
	}
	check++;
	for(int i=0;i<101;i++)
	{
		if(z[i]!=0 || y[i]!=0)
		{
			n=i;
			break;
		}
	}
	for(int i=0;i<=n;i++)
	{
		if(z[i]>y[i])
		{
			t++;
			break;
		}
	}
	if(t==1)
	{
		check=division_helper(z,y,check);
	}
	for(int e=100;e>=0;e--)
	{
		v[e] = check % 10;
		check /= 10;
	}
	for(int k=0;k<101;k++)
	{
		c.data[k] = (char)(v[k] + 48);
	}
	for(int t=0;t<101;t++)
	{
		if(c.data[t]!='0')
		{
			n=t;
			break;
		}
	}
	if((a_sign==1 && b_sign==0)||(a_sign==0 && b_sign==1))
	{
		cout<<'-';
		c.sign=1;
	}
	if(n!=-1)
	for(int p=n;p<101;p++)
	{
		cout<<c.data[p];
	}
	else
	  cout<<'0';
	return;
}
int division_helper(int z[101],int y[101],int check)
{
	int t=0,n=-1;
	for(int i=0;i<101;i++)
	{
		z[i] = z[i] - y[i];
	}
	for(int j=100;j>=0;j--)
	{
		if(z[j]<0)
		{
			z[j]+=10;
			z[j-1]-=1;
		}
	}
	check++;
	for(int i=0;i<101;i++)
	{
		if(z[i]!=0 || y[i]!=0)
		{
			n=i;
			break;
		}
	}
	for(int i=0;i<=n;i++)
	{
		if(z[i]>y[i])
		{
			t++;
			break;
		}
	}
	if(((z-y)==0)&&(t==0))
		t++;
		
	if(t==1)
	{
		t=0;
		check=division_helper(z,y,check);
	}
	return check;
}
