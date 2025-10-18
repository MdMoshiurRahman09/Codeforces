#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int arr[3];
        for(int i=0; i<3; i++)
        {
            cin>>arr[i];
        }
        sort(arr, arr+3);
        int ans;
        int t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13,t14,t15;

            t1=arr[0]+2;
            t2=arr[1]+2;
            t3=arr[2]+1;
            t4=arr[0]+3;
            t5=arr[1]+2;
            t6=arr[2];
            t7=arr[0]+4;
            t8=arr[1]+1;
            t9=arr[2];
            t10=arr[0]+5;
            t11=arr[1];
            t12=arr[2];
            t13=arr[0]+3;
            t14=arr[1]+1;
            t15=arr[2]+1;


            int a1, a2, a3, a4, a5;
            a1=t1*t2*t3;
            a2=t4*t5*t6;
            a3=t7*t8*t9;
            a4=t10*t11*t12;
            a5=t13*t14*t15;
            ans=max(a1, max(a2,max(a3,max(a4,a5))));

        cout<<ans<<endl;

    }
    return 0;
}
