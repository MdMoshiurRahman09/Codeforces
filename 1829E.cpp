#include<bits/stdc++.h>
using namespace std;

bool AdjacentCheck( vector<vector<int>> & matrix, int i, int j, int n, int m)
{
     // Check left
    if (j > 0 && matrix[i][j - 1] != 0) return true;
    // Check right
    if (j < m - 1 && matrix[i][j + 1] != 0) return true;
    // Check up
    if (i > 0 && matrix[i - 1][j] != 0) return true;
    // Check down
    if (i < n - 1 && matrix[i + 1][j] != 0) return true;

    return false;
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        vector<vector<int>> arr(n, vector<int>(m));
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                cin>>arr[i][j];
            }
        }

        int ans=0;
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if (arr[i][j] != 0 && AdjacentCheck(arr, i, j, n, m))
                {
                    ans += arr[i][j];
                }
            }

        }
        cout<<ans<<endl;
    }
    return 0;
}
