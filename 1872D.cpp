#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int n,x,y;
        cin>>n>>x>>y;
        long long int a, b,c,d, sum1=0, sum2=0, ans;
        a=n/x;
        b=n/y;

        vector<int>vec1;
        vector<int>vec2;

        for(int i=0; i<a; i++)
        {
            vec1.push_back(n);
            n--;
        }

        while(c--)
        {
            a--;
            vec2.push_back(vec1[a]);
        }
        for(int i=1; i<=d; i++)
        {
            vec2.push_back(i);
        }

        for(int n: vec1)
        {
            cout<<n<<" ";
            sum1+=n;
        }

        for(int n: vec2)
        {
            cout<<n<<" ";
            sum2+=n;
        }



        ans=sum1-sum2;

        cout<<ans<<endl;

    }
    return 0;
}
