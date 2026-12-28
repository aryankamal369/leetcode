class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int zero = 0;
        for(int it:arr){
            if(it==0) zero++;
        }

        int n = arr.size();
        int i = n-1, j = n-1+zero;
        while(i>=0){
            if(j<n){
                arr[j] = arr[i];
            }
            j--;
            if(arr[i]==0){
                if(j<n){
                    arr[j] = arr[i];
                }
                j--;
            }
            i--;
        }
    }
};