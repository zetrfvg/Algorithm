#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
	int n,k;
	cin>>n>>k;
	int x,y;
	cin>>x>>y;
	x--,y--;
	vector<int> need(n);
	need[x]=need[y]=1;
	for(int i=0;i<k;i++){
		int u;
		cin>>u;
		need[u-1]=1;
	}
	vector<vector<int>> e(n);
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		u--,v--;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	function<void(int,int)> dfs1=[&](int x,int fa){
		for(auto y:e[x]){
			if(y==fa) continue;
			dfs1(y,x);
			need[x]|=need[y];
		}
	};
	dfs1(x,-1);
	int cnt=0;
	vector<int> d(n);
	function<void(int,int)> dfs2=[&](int x,int fa){
		for(auto y:e[x]){
			if(y==fa||!need[y]) continue;
			d[y]=d[x]+1;
			cnt++;
			dfs2(y,x);
		}
	};
	dfs2(x,-1);
	cout<<cnt*2-d[y]<<'\n';
}

int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T=1;
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
