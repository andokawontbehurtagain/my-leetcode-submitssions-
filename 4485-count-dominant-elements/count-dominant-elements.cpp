class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int count=0;
        int n=nums.size();
        if(n==1){
            count=1;
            return count;
        }
        if(nums[0]>=nums[1] && n>1){
            count++;
        }
        if(nums[n-1]>=nums[n-2]){
            count++;
        }
        for(int i=1;i<n-1;i++){
            if(nums[i] *2 >=(( 1LL* (nums[i-1]+nums[i+1])))){
                count++;
            }
        }
    return count;
    }
};