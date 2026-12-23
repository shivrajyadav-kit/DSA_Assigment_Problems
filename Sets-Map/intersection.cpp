#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n;

    set<long long>A, intersection;
    long long x;

    for(int i=0;i<n;i++){
        cin>>x;
        A.insert(x);
    }
    cin>>m;
    for(int i =0;i<m;i++){
        cin>>x;

        if(A.count(x)){
            intersection.insert(x);
        }
    }
    cout<<intersection.size()<<endl;

    for(long long x: intersection){
        cout<<x<<" ";
    }
    cout<<endl;
}