class Solution {
public:
    vector<int> minCosts(vector<int>& cost) {
        vector<int> ans;
        int temp=cost[0];
        for(int i=0;i<cost.size();i++){
            temp=min(temp,cost[i]);
            ans.push_back(temp);
        }
    return ans;
    }
};