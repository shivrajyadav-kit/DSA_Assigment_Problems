#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n, k;
    cin>>n>>k;

    long long A[n];
    for(int i =0; i<n;i++){
        cin>>A[i];
    }
    long long sum = 0;
    long long minLen = LLONG_MAX;
    int L = 0;

    for(int R = 0; R<n; R++){
        sum += A[R];
        while(sum > k){
            minLen = min(minLen, (long long)R - L + 1);
            sum -= A[L];
            L++;
        }
        
    }
    cout << (minLen == LLONG_MAX ? -1 : minLen);
}