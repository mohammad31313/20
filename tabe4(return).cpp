#include <iostream>

using namespace std;
int a(int b)
{
    return b;
}
int c(int d)
{
    return d/60;
}
int e(int f)
{
    return f/3600;
}
int main()
{int g;
cout<<"enter your number"<<endl;
cin>>g;
cout<<a(g)<<"saniye"<<endl;
cout<<c(g)<<"daghighe"<<endl;
cout<<e(g)<<"saat";
    return 0;
}
