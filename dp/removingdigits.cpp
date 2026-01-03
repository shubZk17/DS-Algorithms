#include<bits/stdc++.h>
using namespace std;
const int INF = 1e9;
int main(){


    int n;
    cin>> n;
    vector<int> dp(n+1, INF);
    dp[0] = 0;

    for(int i = 1;i <n+1; i++){
       int a = i;
       while(a>0){
        int d = a% 10;
        if(d> 0){
            dp[i] = min(dp[i], dp[i-d]+1);
        }
        a = a/10;
       } 
    }
    
    cout<< dp[n];
}