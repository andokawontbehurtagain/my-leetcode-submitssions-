class Solution {
public:
    vector<int> countOppositeParity(vector<int>& nums) {
        vector<int>res;
        for(int i=0;i<nums.size()-1;i++){
            bool isEven = nums[i]%2;
            int temp=0;
            for(int j=i;j<nums.size();j++){
                if(nums[j]%2!=isEven){
                    temp++;
                }
            }
        res.push_back(temp);
        }
    res.push_back(0);
    return res;
    }
};