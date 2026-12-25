// Completed 12/25/26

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
	string p, q;
	cin >> p >> q;

	map<char, int> c;
	for (char i : q) c[i]++;

	string f;
	int x = 0;
	for (char i : p) {
		if (c[i] > 0) {c[i]--;x++;}
		else f += i;
	}

	sort(all(f));
	(f == "isx" && x == m) ? YES : NO;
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
