class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp1, mp2;
        for(int it:nums1){
            mp1[it]++;
        }
        for(int it:nums2){
            mp2[it]++;
        }

        vector<int> ans;
        for(auto it:mp1){
            if(mp2.count(it.first)){
                int temp = min(mp2[it.first], it.second);
                while(temp>0){
                    ans.push_back(it.first);
                    temp--;
                }
            }
        }
        return ans;
    }
};