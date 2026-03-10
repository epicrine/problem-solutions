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
typedef pair<int, int> pii;

// Useful macros
#define fi first
#define se second
#define rep(i, a, b) for (int i = a; i < b; i++)

// Fast I/O
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

struct pair_hash {
    size_t operator()(const pair<int,int>& p) const {
        return hash<int>()(p.first) ^ (hash<int>()(p.second) << 1);
    }
};

int main() {
    fast_io;
    
    pii tak; tak.fi = 0; tak.se = 0;
    int n = 0, m = 0, h = 0, k = 0;
    cin >> n >> m >> h >> k;
    string s; cin >> s;
    unordered_map<pii, bool, pair_hash> food;
    
    rep(i, 0, m) {
        pii coords; coords.fi = 0; coords.se = 0;
        cin >> coords.fi >> coords.se;
        food[coords] = true;
    }
    rep(i, 0, n) {
        if      (s[i] == 'U') { tak.se++; }
        else if (s[i] == 'D') { tak.se--; }
        else if (s[i] == 'R') { tak.fi++; }
        else if (s[i] == 'L') { tak.fi--; }
        
        h--;

        if (h < 0) {
            cout << "No" << '\n';
            return 0;
        }

        if (food.count(tak) && h < k) {
            h = k;
            food.erase(tak);
        }
    }
    cout << "Yes" << '\n';
    
    return 0;
}