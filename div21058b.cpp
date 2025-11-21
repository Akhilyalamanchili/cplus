#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,co=1;
        cin>>n;
        vector<int>ar(n);
        for(int i=0;i<n;i++)cin>>ar[i];
        int values=1;
        int disco=0;
        vector<int>ans(n);
        ans[0]=1;
        for(int i=1;i<n;i++)
        {
            if(i-co+2==ar[i])
            {
                ans[i]=values;
                co++;
            }
            else
            {
                ans[i]=++values;
            }
        }
        for(int i:ans)
        cout<<i<<" ";
        cout<<"\n";
    }
}