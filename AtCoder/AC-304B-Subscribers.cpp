/*
 * Problem: [Contest + Problem Name]
 * Link: [Direct problem link]
 * Difficulty: [Your assessment]
 * 
 * Solution Approach: [Brief explanation]
 * Time/Space Complexity: [Analysis]
 */
#include <bits/stdc++.h>
using namespace std;

// Fast I/O
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

long long intPow10(int exp);

int main() {
    fast_io;
    
    int n; cin >> n;

    for (int i = 3, j = 4; j <= 9; i++, j++) {
        if (n >= intPow10(i) && n <= intPow10(j) - 1) {
            n = n - (n % intPow10(i - 2));
            break;
        }
    }

    cout << n << '\n';
    
    return 0;
}

long long intPow10(int exp) {
    long long res = 1;
    while (exp--) res *= 10;
    return res;
}