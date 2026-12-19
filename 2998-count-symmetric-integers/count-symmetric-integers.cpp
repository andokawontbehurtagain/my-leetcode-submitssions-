class Solution {
    bool IsSymmertric(int x){
     string s= to_string(x);
     if(s.size()%2!=0){
        return false;
     }
     int left=0;
     int right=s.size()-1;
     int left_sum=0;
     int right_sum=0;
     while(left<right){
        int temp1=s[left]-'0';
        int temp2=s[right]-'0';
        left_sum+=temp1;
        right_sum+=temp2;
        right--;
        left++;
     }
     if(left_sum==right_sum){
        return true;
     }
     return false;
    }
public:
    int countSymmetricIntegers(int low, int high) {
        int count=0;
        for(int i=low;i<=high;i++){
            if(IsSymmertric(i)==true){
                count++;
            }
        }
        return count;
    }
};