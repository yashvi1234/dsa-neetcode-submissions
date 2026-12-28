class Solution {
    bool isAlphanumeric(char c){
        if(c>='A' && c<='Z' || c>='a' && c<='z' || c>='0' && c<='9'){
            return true;
        }

        return false;
    }
public:
    bool isPalindrome(string s) {
        int i=0, j=s.size()-1;
        while(i<=j){
            if(!isAlphanumeric(s[i])){
                i++;
            } else if(!isAlphanumeric(s[j])){
                j--;
            } else if(tolower(s[i]) != tolower(s[j])){
                return false;
            } else {
                i++;
                j--;
            }
        }

        return true;
    }
};
