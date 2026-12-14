#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
	int n;
	cin>>n;
	vector<vector<int>> e(n);
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
		x--,y--;
		e[x].push_back(y);
		e[y].push_back(x);
	}
	vector<ll> w(n);
	for(auto &c:w) cin>>c;
	vector<ll> pos(n),neg(n);
	function<void(int,int)> dfs=[&](int x,int fa){
		for(auto y:e[x]){
			if(y==fa) continue;
			dfs(y,x);
			pos[x]=max(pos[x],pos[y]);
			neg[x]=max(neg[x],neg[y]);
		}
		w[x]=w[x]+pos[x]-neg[x];
		if(w[x]<0){
			pos[x]-=w[x];
		}else{
			neg[x]+=w[x];
		}
		// cout<<x<<" "<<pos[x]<<" "<<neg[x]<<'\n';
	};
	dfs(0,-1);
	cout<<pos[0]+neg[0]<<'\n';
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
