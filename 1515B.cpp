#include<bits/stdc++.h>
using namespace std;

int check(long long int n)
{
        long long int i=1;
        long long int preAns=1;
        while(preAns<=n)
        {
            preAns=1<<i;
            if(preAns==n)
            {
                cout<<"YES"<<endl;
                return 0;
            }
            i++;
        }

        cout<<"NO"<<endl;
        return 0;

}


int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int n;
        cin>>n;
        check(n);

    }

    return 0;
}
