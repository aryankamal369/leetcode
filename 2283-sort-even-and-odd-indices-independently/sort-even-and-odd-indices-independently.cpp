class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        vector<int> even, odd;
        for(int i=0; i<nums.size(); i++){
            if(i%2==0){
                even.push_back(nums[i]);
            }else{
                odd.push_back(nums[i]);
            }
        }
        sort(even.begin(), even.end());
        sort(odd.begin(), odd.end(), greater<int>());
        int k=0;
        for(int i=0; i<even.size(); i++){
            nums[k] = even[i];
            if(i<odd.size()){
                nums[k+1] = odd[i];
            }
            k += 2;
        }
        return nums;
    }
};