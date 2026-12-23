#include<bits/stdc++.h>
using namespace std;

bool checkSum(int A[], int n, int target){
    set<long long> st;
    for(int i=0;i<n;i++){
        int req = target - A[i];
        if(st.contains(req)){
            return true;
        }
        st.insert(A[i]);
    }
    return false;
}
int main(){
int n;
long long x;
cin>>n>>x;
int A[n];
for(int i=0;i<n;i++){
    cin>>A[i];
}
if(checkSum(A,n,x)){
    cout<<"TRUE"<<endl;

}
else{
    cout<<"FALSE"<<endl;
}

}