class Solution {
public:

// TC - O(N)
bool isSafe(int rowindex,int colindex,int n ,  vector<vector<char>>&board){

    // check left horizontal
   int row = rowindex;
   int col = colindex;


    // left horizontal check 
   // Iam traversing col from right to left
   while(col >= 0 ){
        if(board[row][col] == 'Q'){
          return false;
        }
    //  rowindex ki value same rahegi lekin colindex ki value decrease hogi kyonki hm right to left ja rhe hain
    col--;
   }

   // check left upper diagonal
   row = rowindex;
   col = colindex;

   while(row >= 0 && col >= 0){
     if(board[row][col] == 'Q'){
          return false;
     }
           // rowindex or colindex dono ki value decrease hogi by one
           row--;
           col--;
   }

   // check left - lower diagonal
   row = rowindex;
   col = colindex;

   while(row < n && col >= 0 ){
     if(board[row][col] == 'Q'){
          return false;
     }
           // rowindex ki value increase hogi or  colindex  ki value decrease hogi 
           row++;
           col--;
   }

   return true;
}

// TC - O(N * N!) -> reccursion 
// TC of copying answer in base case
// N rows hain 
// hr row main N chars hain
// total tc of copying is O(N*N) = O(N^2)

// full code tc-> O(N^2 + N*N!)

void recursion(vector<vector<char>>&board,int n, int colindex,  vector<vector<string>>&ans){

    if(colindex >= n){

    vector<string> temp;

    // Har Row ko string main convert karo or temp main push karo
    for(int i=0; i<n; i++){
        temp.push_back(string(board[i].begin(), board[i].end()));
    }

    ans.push_back(temp);
    return;
    }

    // current column ke har cell par jakr ya yani current column ki hr row pr jakar Queen Place krna hai
    // Or baki part recursion ko dedena hai
   for(int rowindex = 0; rowindex<n; rowindex++){

        if(isSafe(rowindex,colindex,n, board)){

            board[rowindex][colindex] = 'Q';

            recursion(board,n,colindex+1,ans);

            // important thing - backtracking
            board[rowindex][colindex] = '.';
        }
    }
}

    vector<vector<string>> solveNQueens(int n) {

        vector<vector<char>> board(n, vector<char>(n, '.'));

        // I will fill queens column wise
        int colIndex = 0;

        vector<vector<string>> ans;

        recursion(board,n,colIndex,ans);

        return ans;
    }
};

// sc -> ans vector -> O(N^2)
// recursive stack takes n columns so rec stack tc is -> O(N)
