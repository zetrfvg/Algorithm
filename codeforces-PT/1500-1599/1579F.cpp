#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
	int n,d;
	cin>>n>>d;
	vector<int> a(n);
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	int ans=0;
	for(int i=0;i<22;i++){
		int cnt=0;
		queue<int> q;
		vector<int> dis(n);
		for(int j=0;j<n;j++){
			if((a[j]>>i)&1) continue;
			q.push(j);
			cnt++;
		}
		while(!q.empty()){
			int x=q.front();
			q.pop();
			int y=(x+d)%n;
			if((a[y]>>i)&1){
				a[y]^=(1<<i);
				q.push(y);
				dis[y]=dis[x]+1;
				ans=max(ans,dis[y]);
				cnt++;
			}
		}
		if(cnt!=n){
			cout<<-1<<'\n';
			return;
		}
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
