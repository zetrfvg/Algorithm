#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
	int n,k;
	cin>>n>>k;
	vector<vector<int>> e(n);
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
		x--,y--;
		e[x].push_back(y);
		e[y].push_back(x);
	}
	ll ans=0;
	vector<vector<int>> cnt(n,vector<int>(k+1));
	function<void(int,int)> dfs=[&](int x,int fa){
		cnt[x][0]=1;
		for(auto y:e[x]){
			if(y==fa) continue;
			dfs(y,x);
			for(int i=0;i<=k;i++){
				if(k-i-1>=0) ans+=cnt[x][i]*cnt[y][k-i-1];
			}
			for(int i=1;i<=k;i++){
				cnt[x][i]+=cnt[y][i-1];
			}
		}
	};
	dfs(0,-1);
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
