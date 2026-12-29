#include <iostream>
#include <cstdio>

int time_calculator(int &year,int &month,int &day,int &hour,int &minute,int &second)
{
	int days_before_month[12]={0,31,59,90,120,151,181,212,243,273,304,334};
	int days=(year-1970)*365 + (year-1969)/4 + days_before_month[month-1] + (day-1);
	if(month>2 && year%4==0)
	  days++;
	second=second+days*24*3600 + hour*3600 + minute*60;
	return second;
}
int main()
{
	int d,h,min,s,y,m;
	scanf("%d/%d/%d - %d:%d:%d",&y,&m,&d,&h,&min,&s);
	time_calculator(y,m,d,h,min,s);
	printf("%d",s);
	return 0;
}
