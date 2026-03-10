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
typedef vector<int> vi;
typedef vector<ll> vll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;

// Useful macros
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define rep(i, a, b) for (int i = a; i < b; i++)
#define per(i, a, b) for (int i = a; i >= b; i--)

// Fast I/O
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

// Debug macro (remove for submission)
#ifdef LOCAL
#define debug(x) cout << #x << " = " << x << endl;
#else
#define debug(...)
#endif

int main() {
    fast_io;
    
    string pi = "1415926535897932384626433832795028841971693993751058209749445923078164062862089986280348253421170679";

    int n = 0; cin >> n;
    cout << "3";
    if (n > 0) { cout << "."; }
    rep(i, 0, n) {
        cout << pi[i];
    }
    cout << '\n';
    
    return 0;
}