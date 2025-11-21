#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,a;
        cin>>n;
        a=n;
        while(n>0)
        {
            if(a>n%10)
            {
                a=n%10;
            }
            n/=10;
        }
        cout<<a<<endl;
    }
}