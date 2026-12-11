#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
	int n,k;
	cin>>n>>k;
	vector<string> g(3);
	for(int i=0;i<3;i++) cin>>g[i];
	int sx,sy=0;
	for(int i=0;i<3;i++) if(g[i][0]=='s') sx=i;
	queue<pair<int,int>> q;
	q.push({sx,sy});
	vector<vector<int>> vis(3,vector<int>(n));
	vis[sx][sy]=1;
	while(!q.empty()){
		auto [x,y]=q.front();
		q.pop();
		if(y==n-1){
			cout<<"YES"<<'\n';
			return;
		}
		for(int i=-1;i<=1;i++){
			int xx=x+i,yy=y+1;
			if(xx<0||xx>=3||vis[xx][yy]) continue;
			if(yy*3<n&&g[xx][yy*3]!='.') continue;
			if(yy+(yy-1)*2<n&&g[xx][yy+(yy-1)*2]!='.') continue;
			if(yy+(yy-1)*2<n&&g[x][yy+(yy-1)*2]!='.') continue;
			q.push({xx,yy});
			vis[xx][yy]=1;
		}
	}
	cout<<"NO"<<'\n';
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
