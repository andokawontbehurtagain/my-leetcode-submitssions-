class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> isOn(101 + 1, false);
        vector<int> ans;
        for(int x:bulbs){
            isOn[x] = !isOn[x];
        }
        for(int i=0;i<=100;i++){
            if (isOn[i]) {
            ans.push_back(i);
        }
    }
    return ans;
    }
};