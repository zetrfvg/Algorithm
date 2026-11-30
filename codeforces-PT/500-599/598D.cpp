#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

template<typename T>
struct DSU{
	int n;
	vector<T> p,siz;
	DSU(int _n):p(_n+1),siz(_n+1),n(_n){
		iota(p.begin(),p.end(),0);
		for(int i=0;i<=n;i++) siz[i]=1;
	}
	T findd(T x){
		return p[x]==x?x:p[x]=findd(p[x]);
	}
	void unionn(T x,T y){
		x=findd(x),y=findd(y);
		if(x==y) return;
		if(siz[x]>siz[y]) swap(x,y);
		p[x]=y;
		siz[y]+=siz[x];
	}
};

int dx[4]={0,0,-1,1};
int dy[4]={-1,1,0,0};

void solve(){
	int n,m,k;
	cin>>n>>m>>k;
	vector<string> g(n);
	DSU<int> dsu(n*m);
	for(int i=0;i<n;i++){
		cin>>g[i];
		for(int j=0;j<m;j++){
			if(g[i][j]=='.'){
				if(i&&g[i-1][j]=='.'){
					dsu.unionn(i*m+j,(i-1)*m+j);
				}
				if(j&&g[i][j-1]=='.'){
					dsu.unionn(i*m+j,i*m+j-1);
				}
			}
		}
	}	
	vector<int> res(n*m);
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(g[i][j]=='.'){
				for(int u=0;u<4;u++){
					int x=i+dx[u],y=j+dy[u];
					if(x>=0&&x<n&&y>=0&&y<m&&g[x][y]=='*'){
						res[dsu.findd(i*m+j)]++;
					}
				}
			}
		}
	}
	while(k--){
		int x,y;
		cin>>x>>y;
		x--,y--;
		cout<<res[dsu.findd(x*m+y)]<<'\n';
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
