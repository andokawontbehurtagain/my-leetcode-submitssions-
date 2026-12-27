class Solution {
public:
    int countPrimes(int n) {
        int count=0;
         vector<bool> prime(n + 1, true);
    // Loại bỏ 0 và 1 vì chúng không phải số nguyên tố
    prime[0] = prime[1] = false;
    // Lặp từ 2 đến căn bậc hai của n
    for (int p = 2; p * p < n; p++) {
        // Nếu prime[p] chưa bị thay đổi, thì nó là một số nguyên tố
        if (prime[p] == true) {
            // Cập nhật tất cả các bội số của p lớn hơn hoặc bằng p^2
            for (int i = p * p; i < n; i += p)
                prime[i] = false;
        }
    }
    for(int i=0;i<prime.size()-1;i++){
        if(prime[i]==true){
            count++;
        }
    }
return count;
    }
};