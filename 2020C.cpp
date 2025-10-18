#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;
   cin>>t;
   while(t--)
   {
    int a, b, c, d;
    cin>>b>>c>>d;

    int s1= b&c;
    int s2= b|d;
    a=s2-s1;
    int s3= (b|a);
    int s4=s3-s1;
    cout<<s3<<endl;

    /*if(a>=0)
       {
         cout<<a<<endl;
       }
    else
        {
            cout<<-1<<endl;
        }*/
   }
    return 0;
}
