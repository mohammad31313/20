#include <iostream>

using namespace std;
string a(int b)
{cout<<"enter your number"<<endl;
cin>>b;
if(b%2==0)
    return "zoj";
else
    return "fard";

}
int main()
{int n;
cout<<a(n);


    return 0;
}
