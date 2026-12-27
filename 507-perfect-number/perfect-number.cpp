class Solution {
public:
    bool checkPerfectNumber(int num) {
        int n = num;
        int sum = 0;
        for(int i=1; i*i<n; i++){
            if(n%i==0){
                sum += i;
                sum += n/i;
            }
        }
        return num==(sum-num);
    }
};