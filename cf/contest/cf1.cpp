// n -- people
// teams of 2 to 3 people
//each team choose 1 of 2 civilizations

// Input -- no. of test cases
// line 2 -- no of people -- n
// output -- minimum possible difference


#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>> t;
    while(t--){
        int n;
        cin>> n;

        if( n <= 3) cout << n << "\n";
        

        if(n > 3 &  n% 2 != 0){
            cout<< 1 << "\n";
        }

        if(n> 3 & n%2 == 0){

            cout<< 0 << "\n";
        }
        

    }
    return 0;
}