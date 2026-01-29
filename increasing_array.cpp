#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll ans = 0;
    int n;
    cin >> n;
    vector<ll> ns(n);


    for (int i=0; i<n; i++) {
        cin >> ns[i];
    }

    for (int i=1; i<n; i++) {
        if (ns[i] < ns[i-1]) {
            ans += ns[i-1] - ns[i];
            ns[i] = ns[i-1];
        }
    }

    cout << ans << "\n";
    
    return 0;
}
