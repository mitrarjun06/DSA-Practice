#include <iostream>
#include <vector>
using namespace std;

int fibRec(int n,vector<int> &dp){
    if(n<=1){
        return n;
    }
    if(dp[n] != -1){
        return dp[n];
    }
    dp[n] = fibRec(n-1,dp) + fibRec(n-2,dp);
    return dp[n];
}

int fib(int n){
    vector<int> dp(n+1,-1);
    return fibRec(n,dp);
}

int main(){
    int n=5;
    cout<<fib(n)<<endl;
    return 0;
}

