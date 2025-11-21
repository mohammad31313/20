#include <iostream>

using namespace std;
int a()
{int b,c,d,minn1,minn2;
cout<<"enter 3 number"<<endl;
cin>>b>>c>>d;
minn1=min(b,c);
minn2=min(minn1,d);
cout<<"minimum=";
return minn2;


}
int main()
{cout<<a();


    return 0;
}
