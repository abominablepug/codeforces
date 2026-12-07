// Completed 12/6/26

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
	int n, x, y;
	string s;
	cin >> n >> x >> y >> s;
	x = abs(x);
	y = abs(y);

	int t = n;
	for (char i : s) if (i == '8') t++;
	if (x <= n && y <= n && x + y <= t) YES;
	else NO;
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
