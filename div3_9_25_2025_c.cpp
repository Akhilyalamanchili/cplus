#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        vector<int>ar(n);
        for(int i=0;i<n;i++)cin>>ar[i];
        int maxi=ar[0];
        for(int i=0;i<n;i++)maxi=max(ar[i],maxi);
        vector<int>mer(max(k+1,maxi+1),0);
        for(int i=0;i<n;i++)mer[ar[i]]++;
        int co=0,elek=0;
        for(int i=0;i<k;i++)
        {
            if(mer[i]==0)
            co++;
        }
        elek=mer[k];
        if(co<=elek)
        elek-=co;
        else
        elek=0;
        cout<<co+elek<<"\n";
    }
}