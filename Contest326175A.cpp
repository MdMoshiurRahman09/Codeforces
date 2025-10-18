#include<bits/stdc++.h>
#include<cstdio>
using namespace std;
int main()
{
   double x, p, t, r;
   cin>>x>>p;
   r=(100-x)/100;
   t=p/r;
   printf("%.2f\n", t);
   return 0;
}
