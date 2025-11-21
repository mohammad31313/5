#include <iostream>

using namespace std;

int main()
{float a,b,maxm,minn;
cout<<"enter 2 number"<<endl;
cin>>a>>b;
maxm=max(a,b);
minn=min(a,b);
if(minn==0)
    cout<<"error";
else
{cout<<"maxm-minn="<<maxm-minn<<endl;
cout<<"maxm+minn="<<maxm+minn<<endl;
cout<<"maxm*minn="<<maxm*minn<<endl;
cout<<"maxm/minn="<<maxm/minn;}
    return 0;
}
