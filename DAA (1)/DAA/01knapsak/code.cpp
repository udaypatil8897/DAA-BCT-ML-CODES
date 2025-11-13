#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <climits>
#include <cassert>  // Added for assert functionality

using namespace std;

// 1. Pure Recursive Approach
int knapsackRecursive(int W, vector<int>& weights, vector<int>& values, int ind) {
    // Base case: no items or no capacity
    if(ind==0){
        if(weights[ind]<=W){
            return values[ind];
        }
        else{
            return 0;
        }
    }

    int notTake=0+knapsackRecursive(W,weights,values,ind-1);

    int take=INT_MIN;
    if(weights[ind]<=W){
        take=max(take,values[ind]+knapsackRecursive(W-weights[ind],weights,values,ind-1));
    }
    return max(notTake,take);
    
}

// 2. Recursive with Memoization (Top-Down DP)
int knapsackMemoHelper(int W, vector<int>& weights, vector<int>& values, int ind, vector<vector<int>>& dp) {
    // Base case: no items or no capacity
    if(ind==0){
        if(weights[0]<=W){
            return values[0];
        }
        else{
            return 0;
        }
    }

    if(dp[ind][W]!=-1) return dp[ind][W];

    int notTake=0+knapsackMemoHelper(W,weights,values,ind-1,dp);

    int take=INT_MIN;
    if(weights[ind]<=W){
        take=max(take,values[ind]+knapsackMemoHelper(W-weights[ind],weights,values,ind-1,dp));
    }
    return dp[ind][W]=max(notTake,take);

}

int knapsackMemo(int W, vector<int>& weights, vector<int>& values, int n) {
    // Initialize memoization table with -1
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, -1));
    return knapsackMemoHelper(W, weights, values, n-1, dp);
}

// 3. Tabulation Approach (Bottom-Up DP)
int knapsackTabulation(int W, vector<int>& weights, vector<int>& values, int n) {
    // Create DP table
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));

    for(int w=weights[0];w<=W;w++){
        dp[0][w]=weights[0]<=w?values[0]:0;
    }

    for (int ind=1;ind<n;ind++){
        for(int w=0;w<=W;w++){
            int notTake=0+dp[ind-1][w];

            int take=INT_MIN;
            if(weights[ind]<=w){
                take=max(take,values[ind]+dp[ind-1][w-weights[ind]]);
            }
            dp[ind][w]=max(notTake,take);     
        }
    }

    return dp[n-1][W];
}

int main() {
    // Predefined test case
    vector<int> weights = {2, 3, 4, 5};
    vector<int> values = {3, 4, 5, 6};
    int W = 10;
    int n = 4;

    // Solve using different approaches
    cout << "\n1. Pure Recursive Approach:\n";
    int max_value_recursive = knapsackRecursive(W, weights, values, n-1);
    cout << "Maximum value = " << max_value_recursive << endl;
    
    cout << "\n2. Recursive with Memoization:\n";
    int max_value_memo = knapsackMemo(W, weights, values, n);
    cout << "Maximum value = " << max_value_memo << endl;
    
    cout << "\n3. Tabulation Approach:\n";
    int max_value_tabulation = knapsackTabulation(W, weights, values, n);
    cout << "Maximum value = " << max_value_tabulation << endl;
    
    return 0;
}
