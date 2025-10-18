 #include<bits/stdc++.h>
using namespace std;
int main()
{
    //Need to be debug.
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;

        for (int i = 0; i < n; ++i) {
            if (s[i] == '?') {
                if (i > 0 && s[i - 1] != '?') {
                    s[i] = (s[i - 1] == 'B') ? 'R' : 'B';
                } else if (i < n - 1 && s[i + 1] != '?') {
                    s[i] = (s[i + 1] == 'B') ? 'R' : 'B';

                }
            }
        }

        for(int i=0; i<n; i++)
        {
            if(s[i]=='?')
            {
               s[i]=(i%2==0) ? 'B':'R';
            }
        }
        cout<<s<<endl;

    }
    return 0;
}
