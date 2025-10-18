#include<bits/stdc++.h>
using namespace std;


int main()
{
  int t;
  cin>>t;
  while(t--)
  {
    int n;
    cin>>n;
    string st;
    cin>>st;
    transform(st.begin(), st.end(), st.begin(), ::toupper);

    st.erase(unique(st.begin(), st.end()), st.end()); //Excluding duplicate character from string.

    if(st=="MEOW")
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }

  }
  return 0;

}
