class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i = 0, j = matrix.size()-1, col = matrix[0].size()-1, row = 0;
        while(i<=j){
            int mid = (i+j)/2;
            if(target>=matrix[mid][0] and target<=matrix[mid][col]){ 
                row = mid;
                cout<<row<<" ";
                break;
            }
            else if(matrix[mid][col] < target) i = mid+1;
            else j = mid-1;
        }
        i = 0, j = col;
        while(i<=j){
            int mid = (i+j)/2;
            if(target==matrix[row][mid]){ 
                return true;
            }
            else if(matrix[row][mid] < target) i = mid+1;
            else j = mid-1;
        }
        return false;
    }
};
