#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
       int a,b,c,d;
       cin>>a>>b>>c>>d;
       if(c>=d &&(a>=b || a>=d))
       {
           cout<<"Gellyfish"<<endl;
       }
       else if(a>=b && c>=b)
       {
           cout<<"Gellyfish"<<endl;
       }
       else
       {
           cout<<"Flower"<<endl;
       }
    }
    return 0;

}
