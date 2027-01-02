class Solution {
public:
    int secondHighest(string s) {
        int ans=-1;
        int firstHighest=-1;
        for(char c :s){
            if(c>='0' && c<='9'){
                int temp=c-'0';
                if(temp>firstHighest ){
                    ans=firstHighest;
                    firstHighest=temp;
                } else if(temp!=firstHighest && ans<temp){
                    ans=temp;
                }
            }
        }
    return ans;
    }
};