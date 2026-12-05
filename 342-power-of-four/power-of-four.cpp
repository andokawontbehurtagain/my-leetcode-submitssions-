class Solution {
public:
    bool isPowerOfFour(int n) {
       int inx=0;
       while(pow(4,inx)<=n){
        if(pow(4,inx)==n){
            return true;
        }
        inx++;
       }
    return false;
    }
};