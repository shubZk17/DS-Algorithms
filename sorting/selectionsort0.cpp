#include<iostream>
using namespace std;
void selection_sort(int arr[], int n){
    for(int i=0; i<=n-2; i++){
        int min = i;
        for(int j=i; j<=n-1;j++){
            if(arr[j]<arr[min])

            min= j;
        }
        int temp = arr[min];
        arr[min] = arr[i];
        arr[i]= temp;

    
}
}

int main(){
    int a;
    cin>>a;
    int arr [a];
    for(int i=0; i<a;i++){
        cin>> arr[i];
    }

selection_sort( arr, a);
for(int i=0; i<a; i++){
    cout<< arr[i]<<" ";
}
  
return 0;
}