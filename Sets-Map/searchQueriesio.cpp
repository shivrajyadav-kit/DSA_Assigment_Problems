#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    map<long long, int> mp;

    while(n--){
        int t;
        cin >> t;

        if(t == 1){
            long long x;
            cin >> x;

            if(mp.find(x) != mp.end()){
                mp[x]++;
            }
            else{
                mp[x] = 1;
            }
        }

        else if(t == 2){
            long long x;
            cin >> x;
            mp.erase(x);
        }

        else if(t == 3){
            cout << mp.size() << endl;
        }

        else if(t == 4){
            long long x;
            cin >> x;

            if(mp.find(x) != mp.end()){
                cout << "YES" << endl;
            }
            else{
                cout << "NO" << endl;
            }
        }
    }
}
