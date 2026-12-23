class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int cols = matrix[0].size();
        int rows = matrix.size();

        int right = (cols * rows) - 1;
        int left = 0;

        while(left <= right)
        {
            int mid = (left + right) / 2;

            int row = mid / cols;
            int col = mid % cols;

            if(matrix[row][col] == target)
            {
                return true;
            }
            else if(matrix[row][col] > target)
            {
                right = mid - 1;
            }
            else if(matrix[row][col] < target)
            {
                left = mid + 1;
            }
            
        }
        return false;


        
    }
};
