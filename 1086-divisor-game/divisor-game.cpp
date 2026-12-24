class Solution {
public:
    bool divisorGame(int n) {
        int count=0;
        while(n>1){
            if(n%2==0){
                n--;
            } else{
                for(int i=sqrt(n);i>=1;i--){
                    if(n%i==0){
                        n-=i;
                        break;
                    }
                }
            }
        count++;
        }
        if(count%2==0){
            return false;
        }
    return true;
    }
};