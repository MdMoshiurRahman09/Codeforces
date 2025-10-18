#include<bits/stdc++.h>
using namespace std;

long long  get(vector<int> a)
{
    if(a.empty())
    {
        return 0;
    }

    long long pos=a.size()/2, val=0;

    for(int i=0; i<a.size(); i++)
    {
        val+=abs(a[pos]-a[i])-abs(pos-i);
    }

    return val;
}

int main()
{

    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n;
        cin>>n;
        vector<int> a,b;
        char c;
        for(int i=1; i<=n ; i++)
        {
            cin>>c;
            if(c=='a')
            {
                a.push_back(i);
            }
            else
            {
                b.push_back(i);
            }
        }

        long long ans= min(get(a), get(b));
        cout<<ans<<endl;

    }
    return 0;
}
