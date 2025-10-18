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
        int a,b;
        for(int i=0; i<n; i++)
        {
            cin>>a;
            b=abs(a);
            vec.push_back(b);
        }
        int check=vec[0];
        sort(vec.begin(), vec.end());
        bool condition=false;



            if(check<= vec[n/2])
            {
                condition=true;
            }

        if(condition)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
