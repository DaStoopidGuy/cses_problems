#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string s;
    cin >> s;

    int t = 1;
    int c = 1;
    int ptr = 0;

    for (int i=1; i<s.length(); i++) {
        if (s[i] == s[ptr])
            c++;
        else {
            c = 1;
            ptr = i;
        }

        if (c > t)
            t = c;
    }

    cout << t << "\n";

    return 0;
}
