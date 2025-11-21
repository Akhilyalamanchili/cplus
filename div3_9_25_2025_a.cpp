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
        int neg=0,sum=0;
        for(int i=0;i<n;i++)
        {
            int a;
            cin>>a;
            if(a==-1)
            {
                neg++;
            }
            if(a==0)
            {
                sum+=1;
            }
        }
        if(neg%2!=0)
        sum+=2;
        cout<<sum<<"\n";
    }
}