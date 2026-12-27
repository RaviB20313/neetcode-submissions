class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size();
        if(n==0 || matrix[0].size()<=0) return false;
        int m =matrix[0].size();
        int i1=0,i2=n-1;
        while(i1<=i2){
            int mid = i1 + (i2-i1)/2;
            if(target<matrix[mid][0]){
                i2 = mid-1;
            }else if(target>matrix[mid][m-1]){
                i1=mid+1;
            }else{
                int j1=0,j2=m-1;
                while(j1<=j2){
                    int jmid = j1+ (j2-j1)/2;
                    if(matrix[mid][jmid]==target){
                        return true;
                    }else if(matrix[mid][jmid]<target){
                        j1=jmid+1;
                    }else{
                        j2=jmid-1;
                    }
                }
                return false;
            }
        }
        return false;
    }
};
