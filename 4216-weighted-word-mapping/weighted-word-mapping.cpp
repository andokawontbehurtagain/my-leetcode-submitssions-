class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string ans="";
        for(int i=0;i<words.size();i++){
            int value=0;
            for(int j=0;j<words[i].size();j++){
                value+=weights[words[i][j]-'a'];
            }
            value%=26;
            ans.push_back('z'-value);
        }
    return ans;
    }
};