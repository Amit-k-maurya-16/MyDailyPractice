
#include<bits/stdc++.h>
using namespace std;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	
	int t;
	cin>>t;
	int a[26];

	int flag = 0;
	while(t--){
		string s;
		cin>>s;
		flag = 0;
		for(int i=0;i<26;i++){
			a[i]=0;
		}

		for(int i=0;i<s.size();i++){
			a[s[i]-'a']++;	


			if(a[s[i]-'a']==2){
				flag=1;
				break;
		
			}
		}
		if(flag==1)
			cout<<"YES";
		else
			cout<<"NO";
		cout<<"\n";

	}

	return 0;
}