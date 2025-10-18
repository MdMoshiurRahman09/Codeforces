#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        string st;
        cin>>st;
        int len=st.size();
        int zero=count(st.begin(), st.end(), '0');
        int one=len-zero;
        int mx=(zero/2+one/2);
        int mn=abs(zero/2-one/2);
        if((k>=mn && (k-mn)%2==0)&& k<=mx)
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
