class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0, j=0;
        int maxlen = 0;
        vector<int> freq(128, 0);
        while(j<s.size()){
            while(freq[s[j]]>0){
                freq[s[i]]--;
                i++;
            }
            freq[s[j]]++;
            maxlen = max(maxlen, j-i+1);
            j++;
        }
        return maxlen;
    }
};