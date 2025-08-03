#include <bits/stdc++.h>
using ll = long long;

int main()
{
	ll n = 0;
	std::cin >> n;
	std::vector<long long int> nums(n);

	for (ll i = 0; i < n - 1; i++) {
		std::cin >> nums[i];
	}
	
	ll sum = std::accumulate(nums.begin(), nums.end(), 0LL);
	ll total = (n * (n + 1) / 2); 
	std::cout << total - sum << "\n";

	return 0;
}