#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
	int n,k;
	cin>>n>>k;
	vector<int> uni(n);
	for(int i=0;i<2*k;i++){
		int x;
		cin>>x;
		uni[x-1]=1;
	}
	vector<vector<int>> e(n);
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
		x--,y--;
		e[x].push_back(y);
		e[y].push_back(x);
	}
	ll ans=0;
	vector<int> cnt(n);
	function<void(int,int)> dfs1=[&](int x,int fa){
		cnt[x]=uni[x];
		for(auto y:e[x]){
			if(y==fa) continue;
			dfs1(y,x);
			cnt[x]+=cnt[y];
			ans+=min(cnt[y],2*k-cnt[y]);
		}
	};
	dfs1(0,-1);
	cout<<ans<<'\n';
}

int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T=1;
	// cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
