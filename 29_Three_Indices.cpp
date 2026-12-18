#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <unordered_map>

void solve()
{
    long long n;
    std::cin >> n;

    std::vector<long long> a(n);
    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }

    for (int i = 0; i < n-2; i++)
    {
        if(a[i] < a[i+1] && a[i+1] > a[i+2])
        {
            std::cout << "YES" << std::endl;
            std::cout << i+1 << " " << i+2 << " " << i+3 << std::endl;
            return;
        }
    }
    std::cout << "NO" << std::endl;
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
