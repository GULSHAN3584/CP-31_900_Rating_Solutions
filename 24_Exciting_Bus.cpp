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
    long long a, b;
    std::cin >> a >> b;

    if(a == b)
    {
        std::cout << "0 0" << std::endl;
        return;
    }

    long long d = std::llabs(a - b);
    long long down = a % d;
    long long up = d - down;

    std::cout << d << " " << std::min(up, down) << std::endl;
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
