class Solution {
public:
    bool helper(char c){
        return ( (c>='A' && c<='Z') || (c>='a' && c<='z') || (c>='0' && c<='9'));
    }
    bool isPalindrome(string s) {
        int i=0;
        int j=s.length()-1;
        while(i<j){
            if(!helper(s[i])){
                i++;
            }else if(!helper(s[j])){
                j--;
            }else{
                if(tolower(s[i])!=tolower(s[j])) return false;
                i++;
                j--;
            }
        }
        return true;
    }
};
