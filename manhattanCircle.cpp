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
	int n, m;
	cin >> n >> m;

	bool f = 0, e = 0;
	int r = -1, c = -1, l0 = 0;
	for (int i = 0; i < n; i++) {
		int l1 = 0;
		for (int j = 0; j < m; j++) {
			char a;
			cin >> a;
			if (!f && a == '#') {r=i; c=j; f=1;}
			if (a == '#') l1++;
		}
		if (l1 > l0) {l0=l1; r=i;}
	}

	cout << r+1 << " " << c+1 << endl;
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
