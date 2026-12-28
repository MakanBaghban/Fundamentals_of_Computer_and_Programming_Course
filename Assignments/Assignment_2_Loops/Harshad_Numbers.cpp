#include <iostream>
using namespace std;
int main()
{
	int j=0,k=0;
	for(int i=10;i<100;i++)
	{
		j=i%10,k=i/10;
		if(i%(j+k)==0)
		  cout<<i<<endl;
		k=0,j=0;
	}
	return 0;
}
