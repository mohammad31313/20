#include <iostream>

using namespace std;

int main()
{int a;
cout<<"enter number:";
cin>>a;
cout<<"enter names"<<endl;
string w[a];
for(int i=0;i<a;i++)
    cin>>w[i];
w[1]="hosna";
for(int i=0;i<a;i++)
    cout<<w[i]<<endl;

    return 0;
}
