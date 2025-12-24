class Solution {
public:
   // int a = 10e9+7;
    int concatenatedBinary(int n) {
        long long  ans  =0;
        long long a = 0;
        for(int i =1;i<=n;i++){
            int t = i;
            int count =0;
           while (t){
              count++;
               t >>= 1;
               
              }
             ans<<=count;
          
            ans |=  i;
            ans %=(long(1e9+7));
            
        }
 //cout<<long(1e9+7);
        return ans ;
    }
};