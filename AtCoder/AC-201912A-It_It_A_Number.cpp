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

// Useful macros
#define rep(i, a, b) for (int i = a; i < b; i++)

// Fast I/O
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int main() {
    fast_io;
    
    unordered_map<char, int> ints = {
        {'0', true},
        {'1', true},
        {'2', true},
        {'3', true},
        {'4', true},
        {'5', true},
        {'6', true},
        {'7', true},
        {'8', true},
        {'9', true}
    };

    string n; cin >> n;
    int num = 0;
    rep(i, 0, 3) {
        if (ints[n[i]] != true) {
            cout << "error" << '\n';
            return 0;
        }
        num += ((int) n[i] - '0') * pow(10, 3 - (i + 1)); 
    }

    cout << num * 2 << '\n';
    
    return 0;
}