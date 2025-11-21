#include <iostream>

using namespace std;

int main()
{int num,b[32],i=0;
cout<<"adad dahdahy vared konid";
cin>>num;
if(num==0)
{
cout<<"0";
return 0;
}
while(num>0)
{
    b[i]=num%2;
    num=num/2;
    i++;
}
cout<<"adad dodoyi:";
for(int j=i-1;j>=0;j--)
{
    cout<<b[j];
}

    return 0;
}
