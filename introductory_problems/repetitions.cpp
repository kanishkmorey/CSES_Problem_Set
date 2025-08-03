#include <bits/stdc++.h>

int main()
{
	std::string s;
	std::cin >> s;	
	int maxOccur = 1; 
	int currOccur = 1;
	
	for (int i = 1; i < s.length(); i++) {
		if (s[i] == s[i - 1]) {
			currOccur++;
		}
		else {
			currOccur = 1;
		}
		maxOccur = std::max(currOccur, maxOccur);
	}

	std::cout << maxOccur << "\n";
	return 0;	
}
