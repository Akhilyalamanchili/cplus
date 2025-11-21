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
        for(int i=0;i<n;i++)cin>>ar[i];
        sort(ar.begin(),ar.end());
        int maxi=0;
        for(int i=0;i<n;i+=2)
        {
            maxi=max(maxi,abs(ar[i]-ar[i+1]));
        }       
        cout<<maxi<<"\n"; 
    }
}