#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<vector<int> >ar(n,vector<int>(n));
    vector<int>sum(3);
    for(int i=0;i<3;i++)sum[i]=0;
    for(int i=0;i<n;i++)
    {
        cin>>ar[i][0]>>ar[i][1]>>ar[i][2];
    }
    for(int i=0;i<n;i++)
    {
        sum[0]+=ar[i][0];
        sum[1]+=ar[i][1];
        sum[2]+=ar[i][2];
    }
    for(int i=0;i<3;i++)
    {
        if(sum[i]!=0)
        {
            cout<<"NO";
            return 0;
        }
    }
    cout<<"YES";
}   