#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,k;
    cin>>n>>k;
    string s;
    cin>>s;

    map<char, long long> freq;
    long long  L = 0;
    long long maxlen = 0;

    for(int r = 0; r<n;r++){
        freq[s[r]]++;

        while(freq.size() > k){
            freq[s[L]]--;

            if(freq[s[L]] == 0){
                freq.erase(s[L]);
            }
            L++;
        }
            maxlen = max(maxlen, r - L + 1);
    }
    cout<<maxlen<<endl;

}