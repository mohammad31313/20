#include <iostream>
#include <iomanip>
using namespace std;

int main()
{int n,m;
cout<<"tedad satr(n) hara vared konid"<<endl;
cin>>n;
cout<<"tedad sotun(m) hara vared konid"<<endl;
cin>>m;
for(int j=1;j<=m;j++)
{
    cout<<setw(4)<<j;
}
cout<<endl<<"   ";
for(int j=1;j<=m;j++)
{
    cout<<"----";
}
cout<<endl;
for(int i=1;i<=n;i++)
   {cout<<setw(3)<<i<<"|";
for(int j=1;j<=m;j++)
{
    cout<<setw(4)<<i*j;
}
cout<<endl;}



    return 0;
}
