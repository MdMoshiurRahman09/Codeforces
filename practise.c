 #include<bits/stdc++.h>
 using namespace std;
 int main()
 {
      long long int n;
        cin>>n;
        long long int i=1;
        int preAns=0, ans;

        while(i<n)
        {
            i=(i*10)+1;
            preAns++;
        }
        i=(i-1)/10;
        preAns--;

        ans=(preAns*9)+(n/i);
        cout<<ans<<endl;

        return 0;
 }
