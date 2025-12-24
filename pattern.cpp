#include<bits/stdc++.h>
using namespace std;

long long fun(long long n){
	long long ans = 0;

		ans = ans + ((n%i)*(n%i)) % i;
	return ans;
}

int main(){
	long long x,y;
	cin>>x>>y;

	long long count=0;
	long long temp = fun(x-1);
	long long temp2;
	for(long long i = x;i<=y;i++){
		temp2 = fun(i);
		if(temp==temp2)
			count+=i;

		temp = temp2;
		
		
	}

	cout<<count;

}