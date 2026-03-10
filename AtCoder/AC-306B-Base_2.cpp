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

// Useful typedefs
typedef long long ll;

// Useful macros
#define rep(i, a, b) for (int i = a; i < b; i++)

// Fast I/O
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int main() {
    fast_io;
    
    unsigned long long sum = 0;
    rep(i, 0, 64) {
        int a; cin >> a;
        if (a == 0) { continue; }
        else { sum += (1ULL << i); }
    }

    cout << sum << '\n';
    
    return 0;
}