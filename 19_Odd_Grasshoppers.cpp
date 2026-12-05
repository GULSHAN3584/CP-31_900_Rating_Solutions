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
    long long x, n;
    std::cin >> x >> n;

    if(x % 2 == 0)
    {
        if( n % 4 == 0)
        {
            std::cout << x << std::endl;
            return;
        }
        else if( n % 4 == 1)
        {
            std::cout << x - n << std::endl;
            return;
        }
        else if( n % 4 == 2)
        {
            std::cout << x + 1 << std::endl;
            return;
        }
        else if( n % 4 == 3)
        {
            std::cout << x + n + 1 << std::endl;
            return;
        }
    }
    else
    {
        if( n % 4 == 0)
        {
            std::cout << x << std::endl;
            return;
        }
        else if( n % 4 == 1)
        {
            std::cout << x + n << std::endl;
            return;
        }
        else if( n % 4 == 2)
        {
            std::cout << x - 1 << std::endl;
            return;
        }
        else if( n % 4 == 3)
        {
            std::cout << x - n - 1 << std::endl;
            return;
        }
    }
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
