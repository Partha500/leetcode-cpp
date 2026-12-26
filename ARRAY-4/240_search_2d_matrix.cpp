class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();
        int c=n-1, r=0;
        while(c>=0 && r<=m-1){
            if(matrix[r][c]==target){

                return true;
            }
            else if(matrix[r][c] < target){
                r++ ;
            }
            else{
                c-- ;
            }
        }
        return false ;
    }
};