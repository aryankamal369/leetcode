class Solution {
public:
    bool strongPasswordCheckerII(string password) {
        if(password.size() < 8){
            return false;
        }
        bool lowerCase = false;
        bool upperCase = false;
        bool digit = false;
        bool specialChar = false;
        for(char ch:password){
            if(islower(ch)) lowerCase = true;
            else if(isupper(ch)) upperCase = true;
            else if(isdigit(ch)) digit = true;
            else if(ispunct(ch)) specialChar = true;
        }
        for(int i=0; i<password.size()-1; i++){
            if(password[i]==password[i+1]){
                return false;
            }
        }
        if(lowerCase==true && upperCase==true && digit==true && specialChar==true){
            return true;
        }
        return false;
    }
};