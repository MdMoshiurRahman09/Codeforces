#include<bits/stdc++.h>
using namespace std;
int main()
{
    int N;
    cin>>N;
    int arr[N];
    for(int i=0; i<N; i++)
    {
        cin>>arr[i];
    }

    vector<int> Pr;
    vector<int> M;
    vector<int> PE;

    for(int i=0; i<N; i++)
    {
        if(arr[i]==1)
        {
            Pr.push_back(i+1);
        }
        else if(arr[i]==2)
        {
            M.push_back(i+1);
        }
        else
        {
            PE.push_back(i+1);
        }
    }

    int len1=Pr.size();
    int len2=M.size();
    int len3=PE.size();

    int ans= min(len1, min(len2, len3));

    cout<<ans<<endl;

    for(int i=0; i<ans; i++)
    {
        cout<<Pr[i]<<" "<<PE[i]<< " "<<M[i]<<endl;
    }
    return 0;
}
