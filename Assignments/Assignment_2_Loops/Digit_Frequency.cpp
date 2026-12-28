#include <iostream>
using namespace std;
int main()
{
	long int n,t=0,r;
	cin>>n;
	for(int i=0;i<10;i++)
	{
		for(int j=n;j>0;j=j/10)
		{
			r=j%10;
			if(r==i)
			  t++;
		}
		cout<<"The frequency of "<<i<<" = ";
		cout<<t<<endl;
		t=0;
	}
	return 0;
}
