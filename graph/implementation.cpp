#include<bits/stdc++.h>
using namespace std;



// adjency matrix implemenation of the graph

class Graph{
    vector<vector<int>> adj_matrix;


    public:
    Graph(int n){
        adj_matrix = vector<vector<int>>(n, vector<int>(n,0));
    }

    void add_edge(int u, int v){

        adj_matrix[u][v] = 1;
        adj_matrix[v][u] = 1;


    }

    void print(){

        cout<< "adj matrix for the graph is " << endl;

        int n = adj_matrix.size();

        for(int i = 0; i< n; i++){
            for(int j = 0; j<n; j++){

                cout<< adj_matrix[i][j]<< " ";

            }
            cout<< endl;
        }
    }
};



class Graph2{

    map<int, list<int>> adj_list;

    public:

    void add_edge(int u, int v){

        adj_list[u].push_back(v);
        adj_list[v].push_back(u);
    }

    void print(){

        cout<< " adj list for the graph is this:"<< endl;

        for(auto it : adj_list){

            cout<< it.first<< "->";

            for(auto j : it.second){

                cout << j << endl;
            }
            cout<< endl;
        }
    }


};

int main(){


Graph2 g;
    g.add_edge(0,1);
    g.add_edge(1,2);
    g.add_edge(2,3);
    g.add_edge(3,0);


    g.print();

    return 0;

}