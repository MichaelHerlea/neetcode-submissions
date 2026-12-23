class NumMatrix {
private:
    vector<vector<int>> my_matrix;
public:
    NumMatrix(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        my_matrix = vector<vector<int>>(m, vector<int>(n, -1));

        for (int row = 0; row < my_matrix.size(); ++row) {
            for (int col = 0; col < my_matrix[0].size(); ++col) {
                int up_square = (row - 1 >= 0) ? my_matrix[row - 1][col] : 0;
                int left_square = (col - 1 >= 0) ? my_matrix[row][col - 1] : 0;
                int diagonal_square = (col - 1 >= 0 && row - 1 >= 0) ? my_matrix[row - 1][col - 1] : 0;
                my_matrix[row][col] = left_square + up_square - diagonal_square + matrix[row][col];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int large_square = my_matrix[row2][col2];
        int up_square = (row1 - 1 >= 0) ? my_matrix[row1 - 1][col2] : 0;
        int left_square = (col1 - 1 >= 0) ? my_matrix[row2][col1 - 1] : 0;
        int diagonal_square = (col1 - 1 >= 0 && row1 - 1 >= 0) ? my_matrix[row1 - 1][col1 - 1] : 0;
        
        return large_square - left_square - up_square + diagonal_square;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */