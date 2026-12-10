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
	int n;
	string s;
	cin >> n >> s;
	vector<string> a;

	for (int i = n - 1; i >= 0; i--) {
		if (s[i] == 'a' || s[i] == 'e') {
			a.pb(s.substr(i - 1, 2));
			i--;
		}
		else {
			a.pb(s.substr(i - 2, 3));
			i -= 2;
		}
	}

	reverse(all(a));
	for (int i = 0; i < a.size(); i++) {
		cout << a[i];
		if (i != a.size() - 1) cout << ".";
	}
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
