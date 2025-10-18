#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b;
    cin>>a>>b;
    string arr[a][b];
    int sum=0;
    for(int i=0; i<a; i++)
    {
        for(int j=0; j<b; j++)
        {
            cin>>arr[i][j];

            if(arr[i][j]=="C" || arr[i][j]=="M" || arr[i][j]=="Y")
            {
                sum++;
            }
        }
    }
    if(sum>0)
    {
        cout<<"#Color"<<endl;
    }
    else
    {
        cout<<"#Black&White"<<endl;
    }
    return 0;
}
