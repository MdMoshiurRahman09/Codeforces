#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;

    int p,q;
    cin>>p;
    set<int> level;
    for(int i=0, x; i<p; i++)
    {
        cin>>x;
        level.insert(x);
    }

    cin>>q;
    for(int i=0, x; i<q; i++)
    {
        cin>>x;
        level.insert(x);
    }

    if(level.size()==n)
    {
        cout<<"I become the guy."<<endl;
    }
    else
    {
        cout<<"Oh, my keyboard!"<<endl;
    }
    return 0;
}
