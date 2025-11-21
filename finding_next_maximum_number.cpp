#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>ar(n);
    for(int i=0;i<n;i++)cin>>ar[i];
    stack<int>st;
    vector<int>ans(n,-1);
    for(int i=0;i<n;i++)
    {
        while(!st.empty() && ar[st.top()]<ar[i])
        {
            ans[st.top()]=ar[i];
            st.pop();
        }
        st.push(i);
    }
    for(int i=0;i<n;i++)cout<<ans[i]<<" ";
}