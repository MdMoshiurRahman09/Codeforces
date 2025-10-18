#include<bits/stdc++.h>
using namespace std;

int maximum(vector<int>& vec, int n)
{
    int Max=INT_MIN;
    int pos;
    for(int i=0; i<n; i++)
    {
        if(Max<vec[i])
        {
            Max=vec[i];
            pos=i;
        }
    }
    return pos;
}

int minimum(vector<int>& vec, int n)
{
    int Min=INT_MAX;
    int pos;
    for(int i=0; i<n; i++)
    {
        if(Min>vec[i])
        {
            Min=vec[i];
            pos=i;
        }
    }
    return pos;
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n, val;
        cin>>n;
        vector<int> vec;
        for(int i=0; i<n; i++)
        {
            cin>>val;
            vec.push_back(val);
        }

        int Maxpos = maximum(vec, n);
        int Minpos = minimum(vec, n);

        int ans1= max(Minpos, Maxpos)+1;
        int ans2=n-min(Minpos, Maxpos);
        int ans3=(Minpos+1)+(n-Maxpos);

        int ans4=(Maxpos+1)+(n-Minpos);

        int ans= min(ans1, min(ans2, min(ans3, ans4)));
        cout<<ans<<endl;





    }
    return 0;
}
