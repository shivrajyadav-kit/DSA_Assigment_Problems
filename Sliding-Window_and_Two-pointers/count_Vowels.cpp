#include<bits/stdc++.h>
using namespace std;
bool isVowel(char ch){
    ch = tolower(ch);
    return ch =='a'|| ch =='e' || ch =='i' || ch =='o' || ch =='u';
}
int main(){
    int n,k;
    cin>>n>>k;

    string s;
    cin>>s;

    int cnt = 0;
    for(int i = 0; i< k;i++){
        if(isVowel(s[i])){
            cnt++;
        }
    }
    cout<<cnt<<" ";

    for(int i = k; i<n; i++){

        if(isVowel(s[i - k])){
            cnt--;
        }
        if(isVowel(s[i])){
            cnt++;
        }
        cout<<cnt<<" ";
    }
}