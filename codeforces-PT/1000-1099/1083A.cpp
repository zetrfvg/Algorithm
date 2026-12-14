#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int mod=1e9+7;

void solve(){
	int n;
	cin>>n;
	vector<vector<pair<int,int>>> e(n);
	vector<int> w(n);
	for(auto &c:w) cin>>c;
	for(int i=1;i<n;i++){
		int x,y,c;
		cin>>x>>y>>c;
		--x,--y;
		e[x].push_back({y,c});
		e[y].push_back({x,c});
	}
	vector<ll> dp(n);
	ll ans=0;
	function<void(int,int)> dfs=[&](int x,int fa){
		dp[x]=w[x];
		ll first=0,second=0;
		for(auto [y,c]:e[x]){
			if(y==fa) continue;
			dfs(y,x);
			ll t=dp[y]-c;
			if(t>first){
				second=first;
				first=t;
			}else if(t>second){
				second=t;
			}
		}
		ans=max(ans,first+second+dp[x]);
		dp[x]+=first;
	};
	dfs(0,-1);
	cout<<ans;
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
