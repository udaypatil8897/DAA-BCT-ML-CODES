#include <iostream>
#include <vector>
using namespace std;


// Check if it's safe to place a queen at (row, col)
bool isSafe(int row, int col, vector<vector<int>> &board, int n) {
    // Check this row on left side
    for (int i = 0; i < col; i++)
        if (board[row][i]) return false;

    // Check upper-left diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j]) return false;

    // Check lower-left diagonal
    for (int i = row + 1, j = col - 1; i < n && j >= 0; i++, j--)
        if (board[i][j]) return false;

    return true;
}



void solve(int col, vector<vector<int>> &board, int n, vector<vector<vector<int>>> &ans) {
    // Base case: all queens placed
    if (col == n) {
        ans.push_back(board);
        return;
    }

    // Try placing queen in each row of this column
    for (int row = 0; row < n; row++) {
        if (isSafe(row, col, board, n)) {
            board[row][col] = 1;
            solve(col + 1, board, n, ans);  // Recur for next column
            board[row][col] = 0;            // Backtrack
        }
    }
}



void printSolutions(vector<vector<vector<int>>>ans,int n){

    int sol_size=ans.size();

    cout<<"Total solutions: "<<sol_size<<"\n\n";

    for(int i=0;i<sol_size;i++){

        cout<<"Solution :"<<i+1<<endl;

        for(int j=0;j<n;j++){
            for(int k=0;k<n;k++){
                if(ans[i][j][k]==1){
                    cout<<" Q";
                }else{
                    cout<<" .";
                }
            }
            cout<<endl;
        }
        cout<<endl;
    }
}

int main() {
    int n;
    cout << "Enter board size (N): ";
    cin >> n;

    vector<vector<int>> board(n, vector<int>(n, 0));
    vector<vector<vector<int>>> ans;

    // Start placing queens row by row
    solve(0, board, n, ans);

    if (ans.empty())
        cout << "No solutions exist.\n";
    else
        printSolutions(ans, n);

    return 0;
}
