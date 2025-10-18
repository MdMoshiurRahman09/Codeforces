#include<bits/stdc++.h>
using namespace std;

typedef pair<int,int> pii;

int main()
{
    int n,m;
    cin>>n>>m;

    vector<vector<pii>>adjacent(n+1);

    for(int i=0; i<m; i++)
    {
        int a,b,w;
        cin>>a>>b>>w;

        adjacent[a].push_back({b,w});
        adjacent[b].push_back({a,w});
    }
    cout<<"Success"<<endl;
    return 0;
}
