#include<bits/stdc++.h>
using namespace std;
//not solve yet.

int Search(vector<int> vec, long long int target, int n)
{
    int left=0;
    int right=n-1;

    if(target<vec[0])
    {
        return 0;
    }

    else if(target>=vec.back())
    {
        return n;
    }

    else
    {
        while(left<=right)
        {
            int mid=(left+right)/2;
            if(vec[mid]>target)
            {
                right=mid-1;
            }
            else if(vec[mid]<=target && vec[mid+1]<=target)
            {
                left=mid+1;
            }

            else
            {
                return mid+1;
            }
        }
    }
}

int main()
{
    int n;
    cin>>n;
    vector<int> vec(n);
    for(int i=0; i<n; i++)
    {
        cin>>vec[i];
    }
    sort(vec.begin(), vec.end());

    int m;
    cin>>m;
    while(m--)
    {
        long long int x;
        cin>>x;

        int ans=Search(vec, x, n);
        cout<<ans<<endl;

    }
    return 0;

}
