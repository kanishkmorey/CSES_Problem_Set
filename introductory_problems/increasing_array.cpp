#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
	ll n;
	cin >> n;
	vector<ll> a(n);
	ll moves = 0;

	for (ll i = 0; i < n; i++) {
		cin >> a[i];
	}

	for (int i = 1; i < n; i++) {
		if (a[i - 1] - a[i] > 0LL) {
			moves += a[i - 1] - a[i];
			a[i] = a[i - 1];
		}
	}

	cout << moves << "\n";
	return 0;
}