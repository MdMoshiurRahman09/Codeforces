#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, m, r;
    cin>>n>>m>>r;

    int maxProfit=r;

    int buy[n], sell[m];
    for(int i=0; i<n; i++)
    {
        cin>>buy[i];
    }
    for(int i=0; i<m; i++)
    {
        cin>>sell[i];
    }

    sort(buy, buy+n);
    sort(sell, sell+m);

    int stock= r/buy[0];
    int rem=r%buy[0];
    int profit=(stock*sell[m-1])+rem;

    maxProfit=max(maxProfit, profit);


    cout<<maxProfit<<endl;

    return 0;


}
