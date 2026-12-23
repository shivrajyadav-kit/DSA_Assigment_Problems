#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;

    set<char> st;
    long long L= 0;
    long long maxlen = 0;
    for(int R =0; R<s.size();R++){
        while(st.count(s[R])){
            st.erase(s[L]);
            L++;
        }
        st.insert(s[R]);
        maxlen = max(maxlen,(long long)R - L + 1);
    }
    cout<<maxlen;
}