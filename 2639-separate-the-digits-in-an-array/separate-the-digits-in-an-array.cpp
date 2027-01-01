class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            string temp=to_string(nums[i]);
            for(int j=0;j<temp.size();j++){
                int a=temp[j]-'0';
                ans.push_back(a);
            }
            }
        
    return ans;
    }
};