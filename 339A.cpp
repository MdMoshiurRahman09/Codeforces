#include<bits/stdc++.h>
using namespace std;


int main()
{
    string st;
    getline(cin, st);

    //Parse the number from string.
    vector<int>numbers;

    stringstream ss(st);

    char plus; //To ignore '+' symbol.
    int num;

    while(ss>>num)
    {
        numbers.push_back(num);
        ss>>plus;
    }


        sort(numbers.begin(), numbers.end());

        //reconstruct the string.
        stringstream result;
        for(size_t i=0; i<numbers.size(); ++i)
        {
           result<<numbers[i];

            if(i!=numbers.size()-1)
            {
                result<<"+";
            }
        }
        cout<<result.str()<<endl;


    return(0);
}
