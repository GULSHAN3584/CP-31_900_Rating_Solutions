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
    long long n, k;
    std::cin >> n >> k;
    int total = n * k;
    std::vector<long long> a(total);

    for (int i = 0; i < total; i++)
    {
        std::cin >> a[i];
    }

    long long sum = 0;
    int idx = total;
    int jump = n / 2 + 1;
    for (int i = 0; i < k; i++)
    {
        idx -= jump;
        sum += a[idx];
    }

    std::cout << sum << std::endl;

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
