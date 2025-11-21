#include <iostream>

using namespace std;

int main()
{int a,searchn,tedad=0,numbers[a];
cout<<"enter number"<<endl;
cin>>a;
for(int i=0;i<a;i++)
{
    cout<<"enter number"<<i<<":";
    cin>>numbers[i];
}
cout<<"enter number for search:";
cin>>searchn;
for(int i=0;i<a;i++)
    if(searchn==numbers[i])
{
    tedad++;
}
if(tedad!=0)
    cout<<"find,count is:"<<tedad;
else
    cout<<"not found";

    return 0;
}
