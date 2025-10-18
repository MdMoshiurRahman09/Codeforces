#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c,d, sum;
    cin>>a>>b>>c>>d;

    set<int> s={a,b,c,d};

    sum=4-s.size();

    cout<<sum<<endl;
    return 0;
}
