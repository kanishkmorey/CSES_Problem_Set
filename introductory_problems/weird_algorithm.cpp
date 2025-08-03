#include <bits/stdc++.h>
using ll = long long;
using namespace std;

int main()
{
    ll n = 0;
    cin >> n;
    cout << n;
    while (n != 1) {
        if (n % 2 == 0) n = n / 2;
        else n = (n * 3) + 1;
        cout << " " << n;
    }
    cout << "\n";
    return 0;
}