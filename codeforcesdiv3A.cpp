#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
int main(){
    ll t;
    cin>>t;
    while(t--)
    {
        ll n,co=0;
        cin>>n;
        vector<ll>a(n),b(n),arr;
        for(ll i=0;i<n;i++)cin>>a[i];
        for(ll i=0;i<n;i++)cin>>b[i];
        for(int i=0;i<n;i++)
        {
            if(a[i]>b[i])
            {
                co+=a[i]-b[i];
            }
        }
        cout<<co+1<<endl;
    }
}