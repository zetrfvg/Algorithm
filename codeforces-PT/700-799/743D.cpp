#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
	int n;
	cin>>n;
	vector<int> a(n);
	for(auto &c:a) cin>>c;
	vector<vector<int>> e(n);
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
		x--,y--;
		e[x].push_back(y);
		e[y].push_back(x);
	}
	ll ans=-1e16;
	vector<ll> dp(n),sum(n);
	function<void(int,int)> dfs=[&](int x,int fa){
		dp[x]=-1e16;
		sum[x]=a[x];
		ll first=-1e16,second=-1e16;
		for(auto y:e[x]){
			if(y==fa) continue;
			dfs(y,x);
			sum[x]+=sum[y];
			dp[x]=max(dp[x],dp[y]);
			if(dp[y]>first){
				second=first;
				first=dp[y];
			}else if(dp[y]>second){
				second=dp[y];
			}
		}
		dp[x]=max(dp[x],sum[x]);
		if(second!=-1e16) ans=max(ans,first+second);
	};
	dfs(0,-1);
	if(ans==-1e16){
		cout<<"Impossible";
	}else{
		cout<<ans;
	}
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
