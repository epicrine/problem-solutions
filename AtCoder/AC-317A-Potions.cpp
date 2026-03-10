/*
 * Problem: [Contest + Problem Name]
 * Link: [Direct problem link]
 * Difficulty: [Your assessment]
 * 
 * Solution Approach: [Brief explanation]
 * Time/Space Complexity: [Analysis]
 */
#include <iostream>
using namespace std;
#define rep(i, a, b) for (int i = a; i < b; i++)

// Fast I/O
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int main() {
    fast_io;
    
    int n, h, x;
    cin >> n >> h >> x;
    rep(i, 1, n + 1) {
        int p = 0; cin >> p;
        if (h + p >= x) {
            cout << i << '\n';
            break;
        }
    }
    
    return 0;
}