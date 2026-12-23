#include<bits/stdc++.h>
using namespace std;

string kTrouble(string s, int k){
    stack<pair<char, int>> st;
    for(char ch: s){
        if(st.empty() or  st.top().first != ch){
            st.push({ch, 1});
        }
        else{
            st.top().second++;
            if(st.top().second == k){
                st.pop();
            }
        }
    }
    string ans;
    while(!st.empty()){
        auto[ch, cnt] = st.top();
        st.pop();
        while(cnt--){
            ans += ch;
        }
    }
    reverse(ans.begin(), ans.end());
    return ans;
}
int main(){
string s;
int k;
cin>>s>>k;
cout<<kTrouble(s,k);
}