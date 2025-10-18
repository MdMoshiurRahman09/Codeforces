#include<iostream>

using namespace std;
int main()
{
    long long int myNum;
    int rem, Count=0;
    cin>>myNum;
    while(myNum>0)
    {
     rem=myNum%10;
     if(rem==4 || rem==7)
     {
         Count++;
     }
     myNum/=10;
    }

    if(Count==4|| Count==7)
    {
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }


    return(0);
}
