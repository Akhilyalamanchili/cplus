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
        vector<int>ar(n);
        if(n==2)
        {
            ar[0]=-1;
            ar[1]=2;
        }
        else
        {
            ar[0]=-1;
            ar[1]=3;
            for(int i=2;i<n-1;i++)
            {
                if(i%2==0)
                ar[i]=-1;
                else
                ar[i]=3;
            }
            if(n%2==0)
            ar[n-1]=2;
            else
            ar[n-1]=-1;
        }
        for(int i:ar)
        cout<<i<<" ";
        cout<<endl;
    }
}