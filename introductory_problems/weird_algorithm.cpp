#include <bits/stdc++.h>

int main()
{
    long long int n = 0;
    std::cin >> n;
    std::cout << n;
    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        }
        else {
            n = (n * 3) + 1;
        }
        std::cout << " " << n;
    }
    std::cout << "\n";
    return 0;
}