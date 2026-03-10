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

// Fast I/O
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

int main() {
    fast_io;
    
    int n = 0; cin >> n;
    int loc = -1;
    if (n % 5 == 0) { loc = n; }
    else {
        int floor = (int) n / 5;
        if ((floor + 1) * 5 - n < n - (floor * 5)) {
            loc = (floor + 1) * 5;
        } else {
            loc = floor * 5;
        }
    }

    cout << loc << '\n';
    
    return 0;
}