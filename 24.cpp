#include <iostream>

using namespace std;

int main()
{int num[5],maxn;
for(int b=0;b<5;b++)
{
    cout<<"enter number";
    cin>>num[b];
}
maxn=num[0];
for(int j=1;j<5;j++)
    if(num[j]>maxn)
       maxn=num[j];
cout<<"Maximum:"<<maxn;

    return 0;
}
