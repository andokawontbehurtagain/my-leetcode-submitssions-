class Solution {
public:
    int pivotInteger(int n) {
        int sum=0;
        for(int i=0;i<=n;i++){
            sum+=i;
        }
        for(int i=0;i<=n;i++){
            if(sum==i*i){
                return i;
            }
        }
    return -1;
    }
};