#include <iostream>

using namespace std;
int a(int p,int j)
{cout<<"masahat mostatil=";
return p*j;

}
int d(int l,int k)
{cout<<"mohit mostatil=";
return 2*l+2*k;

}
int main()
{int n1,n2;
cout<<"tool ra vared konid"<<endl;
cin>>n1;
cout<<"arz ra vared konid"<<endl;
cin>>n2;
cout<<a(n1,n2)<<endl;
cout<<d(n1,n2);

    return 0;
}
