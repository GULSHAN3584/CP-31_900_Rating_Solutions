#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <unordered_map>
#include <numeric>

void solve()
{
    long long n, x;
    std::cin >> n >> x;
    std::vector<long long> a(n);

    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }

    long long max = 0;
    for (int i = 0; i < n; i++)
    {
        max += (a[i] + x - 1) / x;
    }
    long long min = (std::accumulate(a.begin(), a.end(), 0LL) + x - 1) / x;

    std::cout << min << " " << max << std::endl;
}

int main()
{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
