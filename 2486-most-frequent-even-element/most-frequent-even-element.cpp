class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        map<int, int> mp;
        for(int num:nums){
            if(num%2==0){
                mp[num]++;
            }
        }
        int ans = -1, temp = INT_MIN;
        for(auto it:mp){
            if(it.second>temp){
                temp = it.second;
                ans = it.first;
            }
        }
        return ans;
    }
};