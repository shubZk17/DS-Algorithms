#include<bits/stdc++.h>
using namespace std;
int main(){

    // n - books in a book shop
    // x  - total price of the purchase
    // output max no. of pages to buy?
    // Input -- first line --  n, x
    // second line -- n integer -- price of each book
    //third line -- n integer -- pages in each book


    // state -- dp[i][j] == max no. of pages obtained using i books amd maximum price j

    //transition -- dp[i][j] == max(dp[i-1][j], pages[i]+ dp[j - pages[i]])

    int n, x;
    cin>> n>> x;
    vector<int> price(n);
    for(int i = 0; i< n; i++){
        cin>> price[i];
    }
    vector<int> pages(n);
    for(int i = 0; i< n; i++){
        cin>> pages[i];
    }

    vector<vector<int>>dp(n+1, vector<int>(x+1,0));

    for(int i = 1; i<= n ; i++){
        for(int j = 0; j<= x;j++ ){

           

            int skip = dp[i-1][j];
            dp[i][j] = skip;

            if(j >= price[i-1]){
                 int pick = pages[i-1] + dp[i-1][j-price[i-1]];
                dp[i][j] = max(dp[i][j], pick);
            }
        }
    }


    cout << dp[n][x];

}