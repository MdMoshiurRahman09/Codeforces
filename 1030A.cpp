#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int sum=0;
    for(int i=0; i<t; i++)
    {
        int a;
        cin>>a;
        if(a==1)
        {
            sum++;
        }
    }
    if(sum>0)
    {
        cout<<"HARD"<<endl;
    }
    else
    {
        cout<<"EASY"<<endl;
    }

    return 0;
}
