// Completed 12/22/26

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

ll lcm(ll x, ll y) {
	return (x / gcd(x,y) * y);
}

void solve() {
	ll a, b, c, m;
	cin >> a >> b >> c >> m;

	ll abc = m / lcm(lcm(a,b),c);
	ll ab = m / lcm(a,b) - abc;
	ll ac = m / lcm(a,c) - abc;
	ll bc = m / lcm(b,c) - abc;
	a = m / a - abc - ab - ac;
	b = m / b - abc - ab - bc;
	c = m / c - abc - ac - bc;


	cout << abc * 2 + (ab + ac) * 3 + a * 6 << " ";
	cout << abc * 2 + (ab + bc) * 3 + b * 6 << " ";
	cout << abc * 2 + (ac + bc) * 3 + c * 6 << endl;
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
