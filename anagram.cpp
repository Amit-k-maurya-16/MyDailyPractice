#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int checkanagram(int i, int j, string s, string p){
        vector<int> a(26,0);
        
        for(int k=0;k<j;k++){
            a[p[k]-'a'] +=1;
            
            a[s[i+k]-'a']-=1;
                        
        }
        
        for(int k=0;k<26;k++){
           if(a[k]!=0) return 0;
                        
        }
        
        return 1;
        

    }
    vector<int> findAnagrams(string s, string p) {
        int m = s.length();
        int n = p.length();
        vector<int> ans;
        for(int i=0;i<=m-n;i++){
            if(checkanagram(i,n,s,p)){
                ans.push_back(i);
            }
        }
        return ans;
    }
};

int main(){
    Solution sol ;
    string s,p ;
cout<<"Asa";
    cin>>s;
    cin>>p;
    vector<int> ans = sol.findAnagrams(s,p);
    for(int i=0;i<s.length();i++){
        cout<<ans[i]<<" ";
    }
    
}