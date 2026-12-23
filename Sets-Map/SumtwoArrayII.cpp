#include<bits/stdc++.h>
using namespace std;

bool checkSum(int A[], int n, long long target){
    map<long long, int> mp;
    for(int i=0;i<n;i++){
        long long req = target - A[i];
        if(mp.contains(req)){
            cout<<mp[req] + 1<<" "<<i+1<<endl;
            return true;
        }
        mp[A[i]] = i;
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
if(!checkSum(A,n,x)){
    cout<<-1<<endl;

}


}