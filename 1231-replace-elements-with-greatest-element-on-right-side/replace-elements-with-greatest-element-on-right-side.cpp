class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int maxRight = -1;
        vector<int>ans;
        ans.push_back(maxRight);
        for(int i=arr.size()-1; i>0; i--){
            if(arr[i]>maxRight){
                maxRight = arr[i];
            }
            ans.push_back(maxRight);
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};