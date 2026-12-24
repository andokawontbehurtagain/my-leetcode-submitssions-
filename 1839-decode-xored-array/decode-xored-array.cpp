class Solution {
public:
    vector<int> decode(vector<int>& encoded, int first) {
        vector<int> ans(encoded.size());
        ans.insert(ans.begin(),first);
        for(int i=1;i<=encoded.size();i++){
            ans[i]=ans[i-1]^encoded[i-1];
        }
        return ans;
    }
};