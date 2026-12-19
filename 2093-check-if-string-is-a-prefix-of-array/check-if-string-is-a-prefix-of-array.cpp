class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0, j=0;
        while(i<s.size() && j<words.size()){
            string temp = words[j];
            int k=0;
            while(k<temp.size() && i<s.size()){
                if(temp[k]!=s[i]){
                    return false;
                }
                k++;
                i++;
            }
            if(k<temp.size()){
                return false;
            }
            j++;
        }
        return i==s.size();
    }
};