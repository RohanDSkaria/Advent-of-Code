#include <bits/stdc++.h>
using namespace std;
#define int long long

void part1(bool ya2, string f){
    string s;
    if(ya2) s=f;
    int ans=0;
    while(ya2 || cin>>s){
        int n=s.size();
        for(int l=1; l<=n && ya2; l++){
            bool ya=1;
            for(int j=0; j<l && ya; j++){
                char ch='?';
                for(int i=j; i<n && ya; i+=l){
                    if(s[i]=='?') continue;
                    if(ch=='?') ch=s[i];
                    else ya&=ch==s[i];
                }
            }
            if(ya) ans+=l;
            ya2&=!ya;
        }
    }
    cout<<ans<<'\n';
}

void part2(){
    string s,t;
    while(cin>>t) s+=t;
    part1(1,s);
}

int32_t main(){
    ios::sync_with_stdio(0);cin.tie(nullptr);
    // part1();
    part2();
}
