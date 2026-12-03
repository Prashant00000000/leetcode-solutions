class Solution {
public:

bool isSafe(int rowindex, int colindex, vector<vector<char>>& board){
    int n = board.size();
    int m = board[0].size();

    return rowindex >= 0 && rowindex < n &&
           colindex >= 0 && colindex < m;
}

bool recursion(vector<vector<char>>& board, string& word, int i,
               int rowindex, int colindex, vector<vector<bool>>& visited){

    // Base case
    if(i == word.size()){
        return true;
    }

    // right jana chahta hun
    if(isSafe(rowindex, colindex+1, board) &&
       board[rowindex][colindex+1] == word[i] &&
       visited[rowindex][colindex+1] == false){

        visited[rowindex][colindex+1] = true;

        if(recursion(board, word, i+1, rowindex, colindex+1, visited)){
            return true;
        }

        // backtrack
        visited[rowindex][colindex+1] = false;
    }

    // left jana chahta hun
    if(isSafe(rowindex, colindex-1, board) &&
       board[rowindex][colindex-1] == word[i] &&
       visited[rowindex][colindex-1] == false){

        visited[rowindex][colindex-1] = true;

        if(recursion(board, word, i+1, rowindex, colindex-1, visited)){
            return true;
        }

        // backtrack
        visited[rowindex][colindex-1] = false;
    }

    // down jana chahta hun
    if(isSafe(rowindex+1, colindex, board) &&
       board[rowindex+1][colindex] == word[i] &&
       visited[rowindex+1][colindex] == false){

        visited[rowindex+1][colindex] = true;

        if(recursion(board, word, i+1, rowindex+1, colindex, visited)){
            return true;
        }

        // backtrack
        visited[rowindex+1][colindex] = false;
    }

    // Up jana chahta hun
    if(isSafe(rowindex-1, colindex, board) &&
       board[rowindex-1][colindex] == word[i] &&
       visited[rowindex-1][colindex] == false){

        visited[rowindex-1][colindex] = true;

        if(recursion(board, word, i+1, rowindex-1, colindex, visited)){
            return true;
        }

        // backtrack
        visited[rowindex-1][colindex] = false;
    }

    return false;
}

bool exist(vector<vector<char>>& board, string word) {

    int n = board.size();
    int m = board[0].size();

    vector<vector<bool>> visited(n, vector<bool>(m, false));

    // Try every cell as starting point
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){

            if(board[i][j] == word[0]){

                visited[i][j] = true;

                if(recursion(board, word, 1, i, j, visited)){
                    return true;
                }

                visited[i][j] = false;
            }
        }
    }

    return false;
}
};