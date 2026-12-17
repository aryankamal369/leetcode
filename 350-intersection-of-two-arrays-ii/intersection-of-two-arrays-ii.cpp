class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp;
        for(int it:nums1){
            mp[it]++;
        }
        vector<int> ans;
        for(int it:nums2){
            if(mp[it]>0){
                ans.push_back(it);
                mp[it]--;
            }
        }
        return ans;
    }
};