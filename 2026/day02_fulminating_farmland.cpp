#include <bits/stdc++.h>
using namespace std;
#define int long long

void part1(string t, bool ya){
    string s="roygbv";
    if(!ya) cin>>t;
    int n=t.size(),ans=0,i=0;
    for(char ch:t){
        int c=1;
        while(s[(i+c)%6]!=ch) c++;
        ans+=c;
        i=(i+c)%6;
    }
    cout<<ans<<'\n';
}

void part2(){
   map<char,int> m;
   char c;
   while(cin>>c) m[c]++;
   part1(string(m['r'],'r')+string(m['v'],'v')+string(m['b'],'b')+string(m['g'],'g')+string(m['y'],'y')+string(m['o'],'o'),1);
}

int32_t main(){
    ios::sync_with_stdio(0);cin.tie(nullptr);
    // part1();
    part2();
}
