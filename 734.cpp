#include<iostream>
#include<string>
using namespace std;
int main()
{
    int n, Count1=0, Count2=0;
    string s;
    cin>>n;
    cin>>s;
    for(int i=0; i<s.length(); i++)
    {
            if(s[i]=='A')
            {
                Count1++;
            }
            if(s[i]=='D')
            {
                Count2++;
            }
    }
    if(Count1>Count2)
    {
        cout<<"Anton"<<endl;
    }
    else if(Count1==Count2)
    {
        cout<<"Friendship"<<endl;
    }
    else{
        cout<<"Danik"<<endl;
    }
    return(0);

}
