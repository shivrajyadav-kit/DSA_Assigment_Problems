#include <bits/stdc++.h>
using namespace std;

long long count_factors(long long n) {
    long long cnt = 0;

    for (long long i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            cnt += 2;

            if (i * i == n) {
                cnt--;
            }
        }
    }

    return cnt;
}

int main() {
    long long a, b;
    cin >> a >> b;

    long long f1 = count_factors(a);
    long long f2 = count_factors(b);

    if (f1 > f2) {
        cout << "A";
    }
    else if (f2 > f1) {
        cout << "B";
    }
    else {
        cout << "DRAW";
    }

    return 0;
}
