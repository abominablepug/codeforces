// Completed 12/4/26

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define startt ios_base::sync_with_stdio(false);cin.tie(0);
#define vint vector<int>
#define all(v) v.begin(), v.end()
#define pb push_back
#define NO cout << "NO" << "\n"
#define YES cout << "YES" << "\n"

void solve() {
	int n;
	cin >> n;
	vint a;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			int c;
			cin >> c;
			if (i == 0) {
				a.pb(c);
			} else if (j == n-1 && i != 0) {
				a.pb(c);
			}
		}
	}

    int x = 0;
    for (int i = 1; i <= 2*n; i++) x ^= i;
    for (int i : a) x ^= i;

	cout << x << " ";
    for (int i : a) cout << i << " ";
	cout << endl;
}

int main() {
	startt

	int t = 1;
	cin >> t;
	while (t--) {
		solve();
	}

	return 0;
}
