class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int> res;
        for(int i=0;i<prices.size();i++){
             bool isDiscount=false;
            for(int j=i+1;j<prices.size();j++){
                if(prices[i]>=prices[j]){
                    res.push_back(prices[i]-prices[j]);
                    isDiscount=true;
                    break;
                } 
            }
             if(isDiscount==false){
                res.push_back(prices[i]);
                }
        }
    return res;
    }
};