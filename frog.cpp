#include<bits/stdc++.h>
using namespace std;
const int N =1e5+10;
vector<int> a;
int dd[N];

int dp(int n){

	int ans = INT_MAX;
	if(n==0) return 0;
	if(dd[n]!= -1) return dd[n];

	else{
	
     ans =   min(dp(n-1)+abs(a[n-1]-a[n]), ans) ;
     if(n>1)
     ans =   min(dp(n-2) + abs(a[n-2]-a[n]), ans);
 		//cout<<ans<<" ";
	return dd[n] = ans ;
	}
}


int main(){
	int n;
	cin>>n;
	vector<int> tt(n);
	for(int i=0;i<n;i++)
		cin>>tt[i];
	memset(dd , -1, sizeof(dd));
	int ans = 0;
	a = tt;
	//vector<int> tt(n,0);
		
    cout<<dp(n-1);

	//cout<<max(tt[0],tt[1]);
}


