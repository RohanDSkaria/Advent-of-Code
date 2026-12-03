#include <bits/stdc++.h>
using namespace std;
#define int long long

void part1(){
    vector<string> a;
    string s;
    while(cin>>s) a.push_back(s);
    int n=a.size(),m=a[0].size(),ans=0;
    for(int k=2; k<=min(n,m); k++){
        for(int i=0; i<=n-k; i++){
            for(int j=0; j<=m-k; j++){
                bool ya=a[i][j]=='#';
                ya&=a[i][j+k-1]=='#';
                ya&=a[i+k-1][j]=='#';
                ya&=a[i+k-1][j+k-1]=='#';
                ans+=ya;
            }
        }
    }
    cout<<ans<<'\n';
}

void part2(){
    vector<string> a;
    string s;
    while(cin>>s) a.push_back(s);
    int n=a.size(),m=a[0].size(),ans=0;
    vector<pair<int,int>> t;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(a[i][j]=='#') t.push_back({i,j});
        }
    }
    set<vector<pair<int,int>>> st;
    for(auto& [x1,y1]:t){
        for(auto& [x2,y2]:t){
            if(x1==x2 && y1==y2) continue;
            int dx=x2-x1,dy=y2-y1;
            for(int k:{-1,1}){
                int x3=x2+k*dy,y3=y2-k*dx;
                int x4=x1+k*dy,y4=y1-k*dx;
                if(x3<0 || x3>=n || y3<0 || y3>=m || x4<0 || x4>=n || y4<0 || y4>=m) continue;
                if(a[x3][y3]!='#' || a[x4][y4]!='#') continue;
                vector<pair<int,int>> temp={{x1,y1},{x2,y2},{x3,y3},{x4,y4}};
                sort(temp.begin(),temp.end());
                st.insert(temp);
            }
        }
    }
    cout<<st.size()<<'\n';
}

int32_t main(){
    ios::sync_with_stdio(0);cin.tie(nullptr);
    // part1();
    part2();
}
