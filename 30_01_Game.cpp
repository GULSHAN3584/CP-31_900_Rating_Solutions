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
    std::string s;
    std::cin >> s;
    long long zero = 0;
    long long one = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if(s[i] == '0')
        {
            zero++;
            continue;
        }
        else
        {
            one++;
        }
    }
    if(zero > one)
    {
        if(one % 2 == 1)
        {
            std::cout << "DA" << std::endl;
            return;
        }
        else 
        {
            std::cout << "NET" << std::endl;
            return;
        }
    }
    else
    {
        if(zero % 2 == 1)
        {
            std::cout << "DA" << std::endl;
            return;
        }
        else
        {
            std::cout << "NET" << std::endl;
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
