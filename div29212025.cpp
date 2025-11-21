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
        map<int,int>mp;
        vector<int>ans;
        for(int i=0;i<n;i++)cin>>ar[i];
        for(int i:ar)
        mp[i]++;
        int maxi=0;
        for(auto &a:mp)
        maxi=max(maxi,a.second);
        while(maxi)
        {
            int co=0;
            for(auto &a:mp)
            {
                if(a.second>=maxi)
                co+=maxi;
            }
            maxi--;
            ans.push_back(co);
        }
        int mai=0;
        for(int i:ans)
        mai=max(mai,i);
        cout<<mai<<"\n";
    }
}