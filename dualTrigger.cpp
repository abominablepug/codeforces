// Completed 12/7/26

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
	string s;
	cin >> n >> s;

	int o = count(all(s), '1');
	if (o % 2 == 0 && o != 2) YES;
	else if (o == 2) {
		for (int i = 0; i < n; i++) {
			if (s[i] == '1' && i < n-1 && s[i+1] == '1') {NO;return;}
		}
		YES;
	}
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
