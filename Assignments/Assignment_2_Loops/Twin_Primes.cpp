#include <iostream>
using namespace std;
int main()
{
	int n,i,j,q=0,f1=3,f2=5,t1,t2;
	cin>>n;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=i;j++)
		{
			if(i%j==0)
			  q++;
		}
		if(q==2)
		{
			if(i>f2)
			{
				f1=f2;
				f2=i;
				if(f2-f1==2)
				{
					t1=f1, t2=f2;
				}
			}
		}
		q=0;
	}
	if(f1==3)
	  cout<<-1<<"\t"<<-1;
	else
	  cout<<t1<<"\t"<<t2;
	return 0;	
}
