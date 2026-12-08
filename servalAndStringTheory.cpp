// Completed 12/8/26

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
	int n, k;
	string s;
	cin >> n >> k >> s;

	set<char> a(all(s));

	if (a.size() == 1) NO;
	else if (k > 0) YES;
	else {
		for (int i = 0; i < n/2; i++) {
			if (s[i] != s[n-1-i]) {
				if (s[i] < s[n-1-i]) YES;
				else NO;
				return;
			}
		}
		NO;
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
