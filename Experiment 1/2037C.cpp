#include <bits/stdc++.h>
using namespace std;
 
bool isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; 1LL * i * i <= x; ++i)
        if (x % i == 0) return false;
    return true;
}
 
int main() {
    
 
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
 
        if (n == 2 || n == 3) {
            cout << -1 << "\n";
            continue;
        }
 
        vector<int> p(n);
        iota(p.begin(), p.end(), 1); 
 
      
        bool changed = true;
        while (changed) {
            changed = false;
            for (int i = 0; i + 1 < n; ++i) {
                if (isPrime(p[i] + p[i + 1])) {
                bool fixed = false;
                    for (int j = i + 2; j < n; ++j) {
                        if (!isPrime(p[i] + p[j])) {
                            swap(p[i + 1], p[j]);
                            fixed = true;
                            changed = true;
                            break;
                        }
                    }
                
                    if (!fixed) {
                        for (int j = 0; j < i; ++j) {
                            if (!isPrime(p[j] + p[i + 1])) {
                                swap(p[j], p[i]);
                                fixed = true;
                                changed = true;
                                break;
                            }
                        }
                    }
                }
            }
        }
 
        
        bool ok = true;
        for (int i = 0; i + 1 < n; ++i) {
            if (isPrime(p[i] + p[i + 1])) {
                ok = false;
                break;
            }
        }
 
        if (!ok) {
            cout << -1 << "\n"; 
        } else {
            for (int i = 0; i < n; ++i) {
                cout << p[i] <<" ";
            }
        }
    }
    return 0;
}