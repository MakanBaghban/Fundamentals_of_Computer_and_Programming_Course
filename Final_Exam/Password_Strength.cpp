#include<iostream>
#include<cstring>
using namespace std;
int main()
{
char s[100];
cin>>s;
int cond =0,l,i;
l = strlen(s);
if (l>=6)
cond ++;
for(i=0;i<l;i++)
if((s[i]=='!')||(s[i]=='#')||(s[i]=='$')||(s[i]=='%')||(s[i]=='^')||(s[i]=='&')||(s[i]=='*')||(s[i]=='(')||(s[i]==')')||(s[i]=='-')||(s[i]=='+')||(s[i]=='@'))
{
cond++;
break;
}
for(i=0;i<l;i++)
if((s[i]>='0')&&(s[i]<='9'))
{
cond++;
break;
}
for(i=0;i<l;i++)
if((s[i]>='A')&&(s[i]<='Z'))
{
cond++;
break;
}
for(i=0;i<l;i++)
if((s[i]>='a')&&(s[i]<='z'))
{
cond++;
break;
}
if(cond == 5)
cout<<"Your Password is safe.";
else
cout<<"Your Password is weak.";
return 0;
}
