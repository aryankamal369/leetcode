class Solution {
public:
    int minMaxGame(vector<int>& nums) {
        int n = nums.size();
        while(n!=1){
            vector<int> newArr(n/2);
            int k = 0;
            for(int i=0; i<n; i+=2){
                if(k%2==0){
                    newArr[k] = min(nums[i], nums[i+1]);
                }else{
                    newArr[k] = max(nums[i], nums[i+1]);
                }
                k++;
            }
            nums = newArr;
            n = n/2;
        }
        return nums[0];
    }
};