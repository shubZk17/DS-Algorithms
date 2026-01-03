#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 +7;
int numberofways(int n, vector<int>& dp){
    if(n<0) return 0;
    if(n == 0) return 1;
    if(n == 1) return 1;
    
    if(dp[n] != -1) return dp[n];
    dp[n] = 0;
    for(int i = 1; i<= 6 ; i++){
        dp[n] = (dp[n] +numberofways(n-i, dp))% mod;
    }
 return dp[n];
}

void solve(){
    int n;
    cin>> n;
    vector<int>dp(n+1, -1);

    cout<< numberofways(n,dp);

}
int main(){

    solve();
    return 0;
}



/*

iterative approch

dp[0] = 1;

for(int i = 0; i<= n; i++){
dp[n] = 0;
for(int j = 0; j<= 6; j++){
if(i-j>0)
   dp[n] += dp[i-j]
}
}

*/