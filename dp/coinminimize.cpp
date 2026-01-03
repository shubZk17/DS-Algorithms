#include<bits/stdc++.h>
using namespace std;

const int INF =1e9;

// int minimizecoin(int n, int x, vector<int>&dp,vector<int>&input){
//     if(x == 0) return 0;
//     if(x < 0) return INF;
//     if(dp[x] != -1) return dp[x];

//     int ans = INF;

//     for(int i = 0; i< n ; i++){

//         ans = min(ans, minimizecoin(n, x - input[i], dp,input)+1);

        
//     }

//     return dp[x] = ans;
    

// }
int main(){
    int n, x;
   
    cin >> n>> x;
 vector<int> input(n);
    for(int s = 0 ; s< n; s++){
    cin>> input[s];
    }
    vector<int> dp(x+1, INF);
   

    dp[0] = 0;
    

    for(int i =1; i<= x; i++){
     
        for(int j = 0; j< n; j++){
            if(i- input[j] >= 0){
            dp[i] = min(dp[i-input[j]]+1,dp[i]);
            }
        }
    }
    if (dp[x] >= INF) cout << -1;
    else cout << dp[x];

}

