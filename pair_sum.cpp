#include<bits/stdc++.h>
using namespace std;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	long n = 1e5+10;
	long arr[n]={0};
	long a,k;
	cin>>a>>k;
	//cout<<"YES";
	vector<long> temp(a);
	for(long i =0;i<a;i++){
		cin>>temp[i];
		arr[temp[i]]++;
	}
	int f = 0;
	for(long i =0;i<a;i++){
				
		if( arr[k-temp[i]]>0){
			if(arr[k-temp[i]]==1 && temp[i] == (k-temp[i]) ) continue;
			f=1;
			break;
		}
	}
	if(f==0) cout<<"NO";
	else cout<<"YES";
	return 0;
}