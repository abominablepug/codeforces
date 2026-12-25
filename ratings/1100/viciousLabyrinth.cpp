// Completed 12/14/26

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define startt ios_base::sync_with_stdio(false);cin.tie(0);
#define vint vector<int>
#define pii pair<int, int>
#define all(v) v.begin(), v.end()
#define pb push_back
#define NO cout << "NO" << "\n"
#define YES cout << "YES" << "\n"

void solve() {
	int n, k;
	cin >> n >> k;

	if (k % 2) {
		for (int i = 0; i < n-1; i++) {
			cout << n << " ";
		}
		cout << n-1 << endl;
	} else {
		for (int i = 0; i < n-2; i++) {
			cout << n-1 << " ";
		}
		cout << n << " " << n-1 << endl;
	}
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
