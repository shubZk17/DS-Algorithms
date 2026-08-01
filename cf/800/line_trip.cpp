// curr loc -- point 0
// 0 -- x
// 1 uint of gasoline per 1unit of distancee travelled
//n gas stations

#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>> t;
    while (t--){

        int n, x;
        cin>> n >> x;

        vector<int> gs(n);
        for(int i = 0; i< n; i++){
            cin>> gs[i];
        }
         sort(gs.begin(), gs.end());
        int ans = gs[0];

        for(int i = 1; i< n; i++){
            ans = max(ans, gs[i]-gs[i-1]);
        }
        
        ans = max(ans, 2* (x-(gs[n-1])));

        cout<< ans<< endl;

    }
return 0;
}