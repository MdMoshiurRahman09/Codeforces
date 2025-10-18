#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c;
    cin>>a;
    cin>>b;
    cin>>c;
    int s1, s2, s3, s4, s5, s6;
    s1=a+(b*c);
    s2=a*(b+c);
    s3=a*b*c;
    s4=(a+b)*c;
    s5=a+b+c;

    s6= max({s1, s2, s3, s4, s5});

    cout<<s6<<endl;

    return 0;

}
