class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        int n=nums.size();
        vector<int> count(10001);
        int ans=0;
        for(auto x:nums){
            count[x]++;
        }
        for(auto x:nums){
            if(count[x]==n/2){
                ans=x;
            }
        }
    return ans;
    }
};