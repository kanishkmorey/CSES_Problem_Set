#include <bits/stdc++.h>

int main()
{
	long long int n = 0;
	std::cin >> n;
	std::vector<int> nums(n);

	for (int i = 0; i < n - 1; i++) {
		std::cin >> nums[i];
	}
	
	long long int sum = std::accumulate(nums.begin(), nums.end(), 0);

	std::cout << (n * (n + 1) / 2) - sum << "\n";

	return 0;
}