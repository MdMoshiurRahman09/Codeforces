#include<iostream>
#include<string>
#include<cctype>
using namespace std;
int main()
{
    string w1;
    cin>>w1;
    string w2;
    cin>>w2;
    int length1, length2;
    length1=w1.length();
    length2=w2.length();
    int Count1=0, Count2=0;
    for(int i=0; i<length1; i++)
    {
        w1[i]=tolower(w1[i]);
        w2[i]=tolower(w2[i]);
    }
    for(int i=0; i<length1; i++)
    {
        if(w1[i]> w2[i])
        {
            cout<<1<<endl;
            break;
        }
        else if(w1[i]<w2[i])
        {
            cout<<-1<<endl;
            break;
        }

    }
    if(w1==w2)
    {
        cout<<0<<endl;
    }
    return(0);
}
