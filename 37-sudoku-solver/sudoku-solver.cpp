class Solution {
public:
    vector<vector<char>> ans;
    bool isValid(char k, int row, int col, vector<vector<char>>& arr){
        for(int i = 0; i < 9; i++){
            if(arr[row][i] == k) return false;
            if(arr[i][col] == k) return false;
            if(arr[3 * (row / 3) + i / 3][3 * (col / 3) + i % 3] == k) return false;
        }
        return true;
    }
    void solve(int row, int col, vector<vector<char>>& arr){
        if(col == 9){
            col = 0;
            row++;
        }
        if(row == 9){
            ans = arr;
            return;
        }
        if(arr[row][col] != '.'){
            solve(row,col+1,arr);
            return;
        }
        for(char k ='1'; k<='9';k++){
            if(isValid(k,row,col,arr)){
                arr[row][col] = k;
                solve(row,col+1,arr);
                arr[row][col] = '.';
            }
        }
    }
    void solveSudoku(vector<vector<char>>& arr) {
        solve(0,0,arr);
        arr = ans;
    }
};
