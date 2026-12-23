#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n, k;
    cin>>n>>k;
    long long A[n];
    for(int i =0;i<n;i++){
        cin>>A[i];
    }
    long long sum = 0;
    long long maxlen = 0;
    int L = 0;
    for(int R = 0;R<n;R++){
        sum += A[R];
        while(sum >= k){
            sum -= A[L];
            L++;
        }
        maxlen = max(maxlen, (long long)R - L + 1);
    }
    cout<<maxlen;
}