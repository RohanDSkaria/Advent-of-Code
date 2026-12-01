#include <bits/stdc++.h>
using namespace std;
#define int long long

void part1(bool ya){
    map<int,int> m;
    int x;
    while(cin>>x) m[x]++;
    vector<pair<int,int>> a;
    for(auto& [x,y]:m) a.push_back({y,x});
    if(ya) sort(a.begin(),a.end()); 
    else sort(a.rbegin(),a.rend());
    cout<<a[0].second*a[1].second*a[2].second<<'\n';
}

void part2(){
    part1(1);
}

int32_t main(){
    ios::sync_with_stdio(0);cin.tie(nullptr);
    // part1();
    part2();
}
