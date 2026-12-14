#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int mod=1e9+7;

void solve(){
	int n;
	cin>>n;
	vector<vector<int>> e(n);
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
		--x,--y;
		e[x].push_back(y);
		e[y].push_back(x);
	}
	int m;
	cin>>m;
	vector<ll> p(m);
	for(auto &c:p) cin>>c;
	while(p.size()<n-1) p.push_back(1);
	sort(p.begin(),p.end());
	while(p.size()>n-1){
		ll t=p.back();
		p.pop_back();
		p.back()=(p.back()*t)%mod;
	}
	reverse(p.begin(),p.end());
	vector<int> cnt(n);
	vector<ll> res;
	function<void(int,int)> dfs=[&](int x,int fa){
		cnt[x]=1;
		for(auto y:e[x]){
			if(y==fa) continue;
			dfs(y,x);
			res.push_back(1LL*cnt[y]*(n-cnt[y]));
			cnt[x]+=cnt[y];
		}
	};
	dfs(0,-1);
	sort(res.begin(),res.end(),greater<>());
	ll ans=0;
	for(int i=0;i<n-1;i++){
		ans=(ans+(res[i]*p[i])%mod)%mod;
	}
	cout<<ans<<'\n';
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
