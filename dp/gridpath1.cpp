#include<bits/stdc++.h>
using namespace std;

const int MOD =1e9+7;
int main(){

    int n;
    cin>> n;
    vector<vector<char>> input(n, vector<char>(n));

    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
           cin>> input[i][j];

        }
    }

    vector<vector<int>> dp(n,vector<int>(n,0));
    if(input[0][0] == '*'){
        cout<< 0;
        return 0;
    }

    dp[0][0] =1;

    for(int i = 0; i< n; i++){
        for(int j = 0; j< n; j++){

            if(input[i][j] == '*') continue;

            if(i>0){
                dp[i][j] = (dp[i][j]+dp[i-1][j]) % MOD;
            }
            if(j> 0){
                dp[i][j] = (dp[i][j]+ dp[i][j-1] ) %MOD;
            }
        }
    }

    cout << dp[n-1][n-1];
}