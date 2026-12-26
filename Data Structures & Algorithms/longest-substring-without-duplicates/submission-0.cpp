class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0,j=0;
        unordered_map<char,int> ma;
        int ans=0;
        while(j<s.length()){
            while(ma[s[j]]>0){
                ma[s[i]]--;
                i++;
            }
            ma[s[j]]++;
            ans=max(j-i+1,ans);
            j++;
        }
        return ans;
    }
};
