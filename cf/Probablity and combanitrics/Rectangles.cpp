// n x m table
// each cell is coloured white or black
// find no. of non empty sets of cells 
// the color of all the cells in sets are of same color
//every 2 cell in set share same row or column
//0 -- white cell
//1 -- black cell



#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n, m;
    cin>>n>> m;

    vector<vector<long long>> table(n, vector<long long>(m));

    for(long long i = 0; i< n; i++){
        for(long long j = 0; j< m; j++){
            cin>> table[i][j];
        }
    }
    long long x = 0, y = 0;

    for(long long i = 0; i< n; i++){
        

        for(long long j = 0; j< m; j++){
            if(table[i][j] == 0){
                x++;
            }
            else y++;
        }
    }

    long long xd = pow(2, x) -1;
    long long yd = pow(2,y) -1;

    cout<< (xd+yd -m * n) << endl;

    

return 0;
}