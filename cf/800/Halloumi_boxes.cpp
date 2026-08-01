#include<bits/stdc++.h>
using namespace std;

// n -- boxes number ai written on it
//arrange them in increasing order
//he can only sort the k boxes at a time
int main(){
  
    int t;
    cin>> t;
    while(t--){
        int n, k;
        cin>> n >> k;

        vector<int> noonboxes(n);
        for(int i = 0; i< n; i++){

            cin>> noonboxes[i];
        }

        if(is_sorted(noonboxes.begin(), noonboxes.end())){
           cout<< "YES"<< endl;
        }
        else if (is_sorted(noonboxes.begin(), noonboxes.end()) != true & k == 1){
            cout<< "NO" << endl;
        }
        else if(is_sorted(noonboxes.begin(), noonboxes.end()) != true & k >= 2){

            cout<< "YES" << endl;
        }
        
        
    }

return 0;
}

