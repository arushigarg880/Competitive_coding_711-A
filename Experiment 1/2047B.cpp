#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    long long fact[11];
    fact[0] = 1;
    for (int i = 1; i <= 10; ++i) fact[i] = fact[i - 1] * i;
 
    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        int n;
        string s;
        cin >> n >> s;
 
        long long bestWays = -1;
        string bestStr;
 
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                string t = s;
                t[i] = s[j];
 
                int cnt[26] = {0};
                for (char ch : t) cnt[ch - 'a']++;
 
                long long ways = fact[n];
                for (int k = 0; k < 26; ++k) {
                    if (cnt[k] > 1) ways /= fact[cnt[k]];
                }
 
                if (bestWays == -1 || ways < bestWays) {
                    bestWays = ways;
                    bestStr = t;
                }
            }
        }
 
        cout << bestStr << "\n";
    }
    return 0;
}