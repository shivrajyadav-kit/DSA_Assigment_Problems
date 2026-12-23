#include<bits/stdc++.h>
using namespace std;
int main(){
    int Q;
    cin>>Q;

    map<long long, int> mp;
    int disct = 0;
    while(Q--){
        int t;
        cin>>t;
        if(t == 1){
            long long x;
            cin>>x;
            if(mp[x] == 0){
                disct++;
                }
             mp[x]++;
            }   
            else if(t == 2){
                long long x;
                cin>>x;
                if(mp[x]>0){
                    mp[x]--;
                    if(mp[x] == 0) 
                        disct--;
                }
            }
            else if(t==3){
                cout<<disct<<endl;
            }
            else{
                long long x;
                cin>>x;
                if(mp[x]>0){
                    cout<<"YES"<<endl;
                }
                else{
                 cout<<"NO"<<endl;
                }
            }
        
    }
}