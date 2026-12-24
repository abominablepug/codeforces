// Completed 12/24/26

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

string t(char x) {
	return (x == 'A') ? "Alice" : "Bob";
}

void solve() {
	int n;
	string s;
	cin >> n;
	cin >> s;

	if (s[0] == s[n-1]) cout << t(s[0]) << endl;
	else if (s[0] == 'B') cout << ((s[n-2] == 'A') ? t('A') : t('B')) << endl;
	else cout << ((count(all(s), 'B') > 1) ? t('B') : t('A')) << endl;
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
