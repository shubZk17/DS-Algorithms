#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        long long c;
        cin>>n>>c;
        vector<long long>a(n);
        long long total_sum=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            total_sum+=a[i];
        }
        long long b=total_sum-c*n;
        sort(a.begin(),a.end());
        int m=0;
        for(int i=0;i<n;i++){
            if(a[i]<c)m++;
            else break;
        }
        int k=min(m,n/2);
        long long sum_k=0;
        for(int i=0;i<k;i++)sum_k+=a[i];
        long long g=k*c-sum_k;
        cout<<b+g<<"\n";}
return 0;
}