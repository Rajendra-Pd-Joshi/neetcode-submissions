class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
       int rows=matrix.size();
       int cols=matrix[0].size();
       int top=0,bottom=rows-1;
       int mid=0;
       while(top<=bottom){
        mid=(top+bottom)/2;
        if(target>matrix[mid][cols-1]){
            top=mid+1;
        }
        else if(target<matrix[mid][0]){
            bottom=mid-1;
        }else{
            break;
        }
       }
       
       int l=0,r=cols-1;
       while(l<=r){
        int m=(l+r)/2;
        if(target<matrix[mid][m]){
            r=m-1;
        }
        else if(target>matrix[mid][m]){
            l=m+1;
        }else{
            return true;
        }
       }
       return false; 
    }
};
