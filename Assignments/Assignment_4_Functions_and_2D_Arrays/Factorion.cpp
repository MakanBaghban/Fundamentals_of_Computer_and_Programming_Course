#include <iostream>
using namespace std;
long int factorial(long int n)
{
	if(n<=1)
	  return 1;
	else
	  return(n*factorial(n-1));
	cout<<n;
}
long int sum(long int d)
{
	long int s=0;
	while(d>10)
	{
		s+=factorial(d%10);
		d/=10;
	}
	s+=factorial(d%10);
	return s;	
}
int main()
{
	long int a,s=0,i,t=0,b=0;
	cin>>a;
	for(i=3;i<1000000;i++)
	{
		s=sum(i);	
		if(s==i)
		  t++;
		if(s==i && a==t)
		{
			cout<<s;
			b++;
		} 
		s=0;
	}
	if(s!=i && b==0)
	  cout<<-1;
	return 0;
}
