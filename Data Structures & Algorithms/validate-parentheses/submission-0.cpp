class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        int len=s.length();
        int i=0;
        while(i < len){
            if(s[i]=='(' || s[i]=='{' || s[i]=='['){
                st.push(s[i]);
            }else if(s[i]==')' || s[i]=='}' || s[i]==']'){
                if(!st.size()) return false;
                char top= st.top();
                if((s[i]==')' && top=='(') || (s[i]=='}' && top=='{') ||(s[i]==']' && top=='[') ){
                    st.pop();
                }else{
                    return false;
                }
            }
            i++;
        }
        if(st.size()>0) return false;
        return true;
    }
};
