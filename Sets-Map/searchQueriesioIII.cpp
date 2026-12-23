// Problem :
//  You are given an array A of N
//  distinct integers and Q
//  queries. In each query, an integer x
//  is given.

// For every query, output the 1-based index of x
//  in the array. If x
//  does not occur in A
// , output −1
// .

// Input
// The first line contains two integers N
//  and Q
//  (1≤N≤105
// , 1≤Q≤105
// ).

// The second line contains N
//  distinct integers A1,A2,…,AN
//  (−109≤Ai≤109
// ).

// The next Q
//  lines each contain one integer x
//  (−109≤x≤109
// ).

// Output
// Print Q
//  lines. For each query, print the 1-based index of x
//  in A
// , or −1
//  if it is absent.


#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,q;
    cin>>n>>q;
    
    map <long long, int> mp;
    for(int i=0;i<n;i++){
        long long A;
        cin>>A;
       mp[A] = i+1;  
        }
    while(q--){
        long long A;
        cin>>A;
        if(mp.find(A) != mp.end()){
            cout<<mp[A]<<endl;
        }
        else{
            cout<<-1<<endl;
        }
    }
}
