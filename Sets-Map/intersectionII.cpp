#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n;

    map<long long, int> mp;
    long long x;
    for(int i =0;i<n;i++){
        cin>>x;
        mp[x]++;
    }
    cin>>m;

    vector<long long> A;
    for(int i=0;i<m;i++){
        cin>>x;

        if(mp[x]>0){
            A.push_back(x);
            mp[x]--;
        }
    }
    sort(A.begin(), A.end());
    cout<<A.size()<<endl;

    for(long long x: A){
        cout<<x<<" ";
    }
    cout<<endl;
}