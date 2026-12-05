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
    long long a , b , c;
    std::cin >> a >> b >> c;

    if((2*b-c)/a >0 && (2*b-c) % a == 0)
    {
        std::cout << "YES" << std::endl;
        return;
    }
    else if((a+c)/2*b > 0 && (a+c)/2 % b == 0 && (c-a) % 2 == 0)
    {
        std::cout << "YES" << std::endl;
        return;
    }
    else if((2*b - a) / c > 0 && (2*b - a) % c == 0)
    {
        std::cout << "YES" << std::endl;
        return;
    }
    else 
    {
        std::cout << "NO" << std::endl;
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
