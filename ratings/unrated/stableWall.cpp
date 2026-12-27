// Completed 12/26/26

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
	int n, m;
	cin >> n >> m;
	vector<string> a(n);
	for (auto& i : a) cin >> i;

	char t = '#';
	ranges::sort(a, {}, &string::size);
	ranges::sort(a, [t](const string& x, const string& y) {
        return ranges::count(x, t) < ranges::count(y, t);
    });

	for (int i = 0; i < n-1; i++) {
		for (int j = 0; j < m; j++) {
			if (a[i][j] == '#' && a[i+1][j] == '.') {NO;return;}
		}
	}

	YES;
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
