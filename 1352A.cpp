#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int num;
        cin>>num;
        vector<int> v;
        int ctn=0, n=0;
        while(num!=0)
        {
            int rem=num%10;
            if(rem!=0)
            {
                ctn++;
                int newNum=rem;
                for(int i=0; i<n; i++)
                {
                newNum*=10;
                }
                v.push_back(newNum);
            }


            n++;
            num/=10;
        }
        cout<<ctn<<endl;
        for(auto & val: v)
        {
            cout<<val<<" ";
        }
        cout<<endl;
    }
    return 0;
}
