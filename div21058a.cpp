#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>ar(n),fre(101,0);
        for(int i=0;i<n;i++)cin>>ar[i];
        for(int i=0;i<n;i++)
        {
            fre[ar[i]]++;
        }
        for(int i=0;i<101;i++)
        {
            if(fre[i]==0)
            {
                cout<<i<<"\n";
                break;
            }
        }
    }
}