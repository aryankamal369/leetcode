class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n = arr.size();
        int maxi = -1;
        for(int i=n-1; i>=0; i--){
            swap(maxi, arr[i]);
            maxi = max(maxi, arr[i]);
        }
        return arr;
    }
};