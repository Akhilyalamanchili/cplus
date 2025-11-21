#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ll t;
    cin>>t;
    while(t--)
    {
        ll n;
        string st;
        cin>>n;
        cin>>st;
        ll aco=0,bco=0;
        for(char i:st)
        {
            if(i=='a')
            aco++;
            else
            bco++;
        }
        ll totala=count(st.begin(),st.end(),'a');
        ll totalb=n-totala;
        aco=(totala-1)/2+1;
        bco=(totalb-1)/2+1;
        ll co=0,cou=0,ain=0,bin=0;
        for(ll i=0;i<n;i++)
        {
            if(st[i]=='a')
            {
                co++;
                if(co==aco)
                {
                    ain=i;
                }
            }
            else
            {
                cou++;
                if(cou==bco)
                bin=i;
            }
        }
        // upto now i found the middle element's indexs 
        // now put all the elements towards it's middle and find which is middle
        ll kcount=bin-1,acount=ain-1;
        ll fbs=0,fas=0;
        for(ll k=bin-1;k>=0;k--)
        {
            if(st[k]=='b')
            {
                fbs+=abs(k-kcount);
                kcount--;
            }
        }
        kcount=bin+1;
        for(ll k=bin+1;k<n;k++)
        {
            if(st[k]=='b')
            {
                fbs+=abs(k-kcount);
                kcount++;
            }
        }
        for(ll k=ain-1;k>=0;k--)
        {
            if(st[k]=='a')
            {
                fas+=abs(k-acount);
                acount--;
            }
        }
        acount=ain+1;
        for(ll k=ain+1;k<n;k++)
        {
            if(st[k]=='a')
            {
                fas+=abs(k-acount);
                acount++;
            }
        }
        cout<<min(fas,fbs)<<"\n";
    }
}