#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#include<sstream>
using namespace std;

int knap(int W,vector<int>wt,vector<int>val,int n,vector<vector<int>>& dp){
    if(n==0 || W==0)return 0;

    if(dp[W][n]!=-1)return dp[W][n];

    if(wt[n-1]<=W){
        dp[W][n]=max(val[n-1]+knap(W-wt[n-1],wt,val,n-1,dp),knap(W,wt,val,n-1,dp));
    }
    else{
        dp[W][n]=knap(W,wt,val,n-1,dp);
    }

    return dp[W][n];
}

int main()
{
    cout<<"Enter the value of N : ";
    int n,W;
    cin>>n;

    vector<int>value(n);
    vector<int>weight(n);

    for(int i=0;i<n;i++){
        cin>>value[i]>>weight[i];
    }

    cout<<"Enter the capacity : ";
    cin>>W;

    vector<vector<int>>dp(W+1,vector<int>(n+1,-1));

    int mxVal=knap(W,weight,value,n,dp);

    cout<<mxVal;

}