#include<bits/stdc++.h>
using namespace std;

int maximum(vector<int> vec1, int n)
{
    int Max=INT_MIN;
    int Max2=INT_MIN;
    int index=0, ans;
    for(int i=0; i<n; i++)
    {
        if(Max<vec1[i])
        {
            Max=vec1[i];
            index=i;
        }
    }
    vector<int>vec2;
    if(index==n-1)
    {
       for(int j=0; j<n-1; j++)
       {
           vec2.push_back(vec1[j]);
       }

       for(int i=0; i<vec2.size(); i++)
        {
            if(Max2<vec2[i])
            {
                Max2=vec2[i];
            }
        }
        ans=Max+Max2;
    }
    else
    {
        ans=Max+vec1[n-1];
    }




    return ans;

}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>vec1(n);
        for(int i=0; i<n; i++)
        {
            cin>>vec1[i];
        }
        int ans;
        if(n==2)
        {
            ans=vec1[0]+vec1[1];
        }
        else
        {
           ans= maximum(vec1, n);
        }

        cout<<ans<<endl;


    }

    return 0;
}
