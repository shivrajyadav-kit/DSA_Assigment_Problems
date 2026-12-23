#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long A[n];

    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    long long ans = 1;
    long long cnt = 1;

    for (int i = 1; i < n; i++) {
        if (A[i] == A[i - 1]) {
            cnt++;
        }
        else {
            cnt = 1;
        }

        ans = max(ans, cnt);
    }

    cout << ans << endl;
}
