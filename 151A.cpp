#include<iostream>
using namespace std;
int main()
{
    int n,k,l,c,d,p,nl,np;
    cin>>n>>k>> l>> c>> d>> p>> nl>> np;
    int volume=k*l;

    int perVolume=volume/nl;
    int tSlice=c*d;
    int perSalt=p/np;

    int small;
    if(perVolume<tSlice && perVolume<perSalt)
    {
       small=perVolume;
    }
    else if(tSlice<perVolume && tSlice<perSalt)
    {
        small=tSlice;
    }
    else
    {
        small=perSalt;
    }


    int toast;
    if(small<n)
    {
        toast=0;
    }
    else
    {
        toast=small/n;
    }

    cout<<toast<<endl;

}
