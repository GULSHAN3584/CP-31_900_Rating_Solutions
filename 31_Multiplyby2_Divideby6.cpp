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
    long long count = 0;
    if (n == 1)
    {
        std::cout << "0" << std::endl;
        return;
    }

    while(n!=1)
    {
        if(n % 6 == 0)
        {
            n /= 6;
            count++;
        }
        else if(n % 6 == 3){
            n *= 2;
            count++;
        }
        else
        {
            std::cout << "-1" << std::endl;
            return;
        }
    }
    std::cout << count << std::endl;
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
