#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n;

    long long A[n];

    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    cin>>m;
    long long B[m];
    for(int i =0;i<m;i++){
        cin>>B[i];
    }
    
    set<long long> st;
    for(int i=0;i<n;i++){
        st.insert(A[i]);
    }
    for(int i =0;i<m;i++){
        st.insert(B[i]);
    }
    cout<<st.size()<<endl;
    for(long long x: st){
        cout<<x<<" ";
    }
}