#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    long long A[n];
    for(int i =0;i <n;i++){
        cin>>A[i];
    }
    long long sum = 0;
    for(int i = 0; i<k;i++){
           sum += A[i];
        }
        long long maxlen = sum;
        for(int l = k; l<n;l++){
            sum += A[l] - A[l-k]; 
            maxlen = max(maxlen, sum);                  
    }
    cout<<maxlen<<endl;
    
    
}