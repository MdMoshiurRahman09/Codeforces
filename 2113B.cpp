#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int w,h,a,b;
        cin>>w>>h>>a>>b;
        long long x1,x2,y1,y2;
        cin>>x1>>x2>>y1>>y2;

        long long int x = abs(x2 - x1) - a , y = abs(y2 - y1) - b;



if((x < 0 && y < 0) || (x % a == 0 && x >= 0) || (y % b == 0 && y >= 0) ) cout << "YES" << endl;
else cout << "NO" << endl;

    }
    return 0;
}
