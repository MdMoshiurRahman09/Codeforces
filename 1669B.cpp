#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int> vec;
        for(int i=0; i<n; i++)
        {
            int a;
            cin>>a;
            vec.push_back(a);
        }
        sort(vec.begin(), vec.end());
        int sum=1, ans;
        bool check= false;
        for(int i=0; i<n-1; i++)
        {
            if(vec[i]==vec[i+1])
            {
                sum++;
                if(sum>=3)
                {
                    ans=vec[i];
                    check=true;
                    break;
                }

            }
            else
            {
                sum=1;
            }
        }
        if(check)
        {
            cout<<ans<<endl;
        }
        else
        {
            cout<<-1<<endl;
        }
    }
    return 0;
}
