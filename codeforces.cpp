#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string str;
        cin>>str;
        string res,see;
        for(int i=0;i<str.length();i++)
        {
            if(str[i]=='T')
            res+='T';
            else
            see+=str[i];
        }
        cout<<res<<see<<endl;
    }
}
