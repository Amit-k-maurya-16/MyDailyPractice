class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int n=nums.size(),sum=nums[0]+nums[1]+nums[2];
        for(int i=0;i<n-2;i++){
            int f=i+1,l=n-1;
            while(f<l){
                int temp=abs(target-(nums[i]+nums[f]+nums[l]));
                int tempSum=nums[i]+nums[f]+nums[l];
                if(tempSum==target){
                    return tempSum;
                }
                else if(tempSum<target){
                    if(abs(sum-target)>temp)
                        sum=tempSum;
                    f+=1;
                }
                else if(tempSum>target){
                    if(abs(sum-target)>temp)
                        sum=tempSum;
                    l-=1;
                }
            }
        }
        return sum;
    }
};