#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        char arr[8][8];
        for(int i=0; i<8; i++)
        {
            for(int j=0; j<8; j++)
            {
                cin>>arr[i][j];
            }
        }
        int red=0;
        for(int i=0; i<8; i++)
        {
            for(int j=0; j<8; j++)
            {
                if(arr[i][j]=='R')
                {
                    red++;
                }
                else
                {
                    red=0;
                    break;
                }
            }
            if(red==8)
            {
                break;
            }

        }
        if(red==8)
        {
            cout<<"R"<<endl;
        }
        else
        {
            cout<<"B"<<endl;
        }
    }
    return 0;
}
