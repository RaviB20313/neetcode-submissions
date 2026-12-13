class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        if(n==0) return 0;
        vector<int> lmax(n,0);
        vector<int> rmax(n,0);
        for(int i=0;i<n;i++){
            if(i==0){
                lmax[i]=height[i];
                rmax[n-i-1]=height[n-i-1];
            }else{
                lmax[i]=max(height[i],lmax[i-1]);
                rmax[n-i-1] = max(rmax[n-i],height[n-i-1]);
            }
        }
        int ans=0;
        for(int i=1;i<n-1;i++){
            int temp = min(lmax[i-1],rmax[i+1]) - height[i];
            if(temp>0) {
                ans+=temp;
            }
        }
        return ans;


    }
};
