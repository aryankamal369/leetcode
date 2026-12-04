class Solution {
public:

    int canMakeMBouq(vector<int> &bloomDay, int mid, int k){
        int bouqCount = 0;
        int consecutive_count = 0;
        for(int i=0; i<bloomDay.size(); i++){
            if(bloomDay[i]<=mid){
                consecutive_count++;
            }
            else{
                consecutive_count = 0;
            }

            if(consecutive_count == k){
                bouqCount++;
                consecutive_count = 0;
            }
        }
        return bouqCount;
    }


    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size()-1;
        int startDay = 0;
        int endDay = *max_element(begin(bloomDay), end(bloomDay));
        int minDays = -1;
        while(startDay <= endDay){
            int mid = startDay + (endDay - startDay)/2;
            if(canMakeMBouq(bloomDay, mid, k)>=m){
                minDays = mid;
                endDay = mid-1;
            }
            else{
                startDay = mid+1;
            }
        }

        return minDays;
    }
};