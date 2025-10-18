#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin>>n;
        string a,b;
        cin>>a>>b;
        int ctn1=0, ctn2=0;

        for(int i=0; i<n; i++)
        {
            if(i&1)
            {
                ctn2+=a[i]=='0';
                ctn1+=b[i]=='0';
            }
            else
            {
                ctn1+=a[i]=='0';
                ctn2+=b[i]=='0';
            }
        }

        if(ctn1>=(n+1)/2 && ctn2>=n/2)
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
