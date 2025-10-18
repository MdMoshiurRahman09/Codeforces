#include<iostream>
#include<string>
using namespace std;
int main()
{
    int n, Count=0;
    cin>>n;
    string stone;
    cin>>stone;
    for(int i=0; i<n; i++)
    {
        if(stone[i]==stone[i+1])
        {
            Count++;
        }
    }
    cout<<Count;
    return(0);
}
