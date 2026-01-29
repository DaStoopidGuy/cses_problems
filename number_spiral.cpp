#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll sqr(ll n) {
    return n*n;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t; cin >> t;

    for (int i=0; i<t; i++) {
        ll x, y;
        cin >> y >> x;

        ll k = max(x, y); // current layer
        ll maximum = k*k;

        int d;
        // calculating manhattan distance

        if (k%2==0) {
            // if even
            // (k, 1) location of max in layer
            d = labs(k-y) + labs(1-x);
        }
        else {
            // if odd
            // (1, k) location of max in layer
            d = labs(1-y) + labs(k-x);
        }

        cout << maximum - d << "\n";
    }
    return 0;
}
