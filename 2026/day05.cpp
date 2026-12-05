#include <bits/stdc++.h>
using namespace std;
#define int long long

int press(string& s, int c){
    if(s.size()==4){
        if(s[0]=='b') return c/10;
        string t=to_string(c);
        for(char& ch:t){
            if(ch==s[0]) ch=s[3];
        }
        return stoll(t);
    }
    if(s.size()==3){
        int r=0,p=1;
        while(c){
            r+=p*(c%8);
            p*=10;
            c/=8;
        }
        return r;
    }
    if(s.size()==2) return s[0]=='*'?c*(s[1]-'0'):c/(s[1]-'0');
    return c*10+(s[0]-'0');
}
void part1(){
   string s;
   vector<string> but;
   while(cin>>s) but.push_back(s.substr(1,s.size()-2));
   set<int> st;
   for(auto& a:but){
       for(auto& b:but){
           for(auto& c:but) st.insert(press(c,press(b,press(a,0))));
       }
   }
   int ans=0;
   for(int i:st) ans+=i;
   cout<<ans<<'\n';
}

int press(int c, string& s){
    int ans,p=c;
    if(s.size()==4){
        if(s[0]=='b') ans=c/10;
        string t=to_string(c);
        for(char& ch:t){
            if(ch==s[0]) ch=s[3];
        }
        ans=stoll(t);
    }
    else if(s.size()==3){
        int r=0,p=1;
        while(c){
            r+=p*(c%8);
            p*=10;
            c/=8;
        }
        ans=r;
    }
    else if(s.size()==2) ans=s[0]=='*'?c*(s[1]-'0'):c/(s[1]-'0');
    else ans=c*10+(s[0]-'0');
    return ans<10000?ans:p;
}
void part2(){    
    string s;
    vector<string> but;
    while(cin>>s) but.push_back(s.substr(1,s.size()-2));
    vector<int> vis(10000);
    vis[0]=1;
    queue<int> q;
    q.push(0);
    while(!q.empty()){
        int c=q.front();
        q.pop();
        for(auto& i:but){
            int n=press(c,i);
            if(vis[n]) continue;
            vis[n]=1;
            q.push(n);
        }
    }
    int ans=0;
    for(int i=1; i<10000; i++){
        if(vis[i]) ans+=i;
    }
    cout<<ans<<'\n';
}

int32_t main(){
    ios::sync_with_stdio(0);cin.tie(nullptr);
    // part1();
    part2();
}
