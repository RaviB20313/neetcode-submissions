class Solution {
public:
    int helper(int n){
        int ans=0;
        while(n){
            ans += ((n%10)*(n%10));
            n=n/10;
        }
        return ans;
    }
    bool helper2(int n, unordered_map<int,bool> &m){
        int temp=helper(n);
        if(temp==1)return true;
        if(m[temp]==true){
            return false;
        }
        m[temp] = true;
        return helper2(temp,m);
    }
    bool isHappy(int n) {
        unordered_map<int,bool> m;
        
        return helper2(n,m);
    }
};
