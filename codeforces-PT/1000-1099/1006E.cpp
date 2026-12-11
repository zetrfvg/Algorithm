#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
	int n,q;
	cin>>n>>q;
	vector<vector<int>> e(n);
	for(int i=1;i<n;i++){
		int fa;
		cin>>fa;
		e[fa-1].push_back(i);
	}
	vector<int> L(n),R(n),dfn(n);
	int idx=-1;
	function<void(int)> dfs=[&](int x){
		sort(e[x].begin(),e[x].end());
		L[x]=++idx;
		dfn[idx]=x;
		for(auto y:e[x]){
			dfs(y);
		}
		R[x]=idx;
	};
	dfs(0);
	while(q--){
		int u,k;
		cin>>u>>k;
		u--;
		if(L[u]+k-1>=n||R[u]-L[u]+1<k){
			cout<<-1<<'\n';
		}else{
			cout<<dfn[L[u]+k-1]+1<<'\n';
		}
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
