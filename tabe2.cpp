#include <iostream>
using namespace std;
void a()
{int a,b,c,minn1,minn2;
cout<<"enter 3 number";
cin>>a>>b>>c;
minn1 = min(a,b);
minn2 = min(minn1,c);
cout<<endl<<"minimum="<<minn2;

}
int main()
{a();

    return 0;
}
