/*
n coins-- with each positive integer value,
find number of possible ways to produce sum x
using coins

input -- n, x
line 2 the value of each coin

output -- one integer in modolo constraint
*/



#include<bits/stdc++.h>
using namespace std;

const int MOD = 1e9+7;
int main(){


    int n,x;
    cin>> n>> x;

    vector<int> input(n);
    for(int i = 0; i< n; i++){
        cin>> input[i];
    }

    vector<int> dp(x+1,0);


    /*
    state = d[x] = no. of ways we can reach sum x
    transition = d[x] += dp[x-c]  c = value of coins x-c> 0
    base case = dp[0] = 1

    final subproblem = dp[x]
    */

    dp[0] = 1;

    for(int i = 1; i<= x; i++){
        for(int j = 0; j<n ; j++){
            if(i - input[j]>= 0){
                dp[i] = (dp[i] + dp[i-input[j]]) % MOD ;
            }
        }
    }

    if(dp[x] == 0) cout<< 0;
    else cout<< dp[x];




}
