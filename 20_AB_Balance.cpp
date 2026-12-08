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

    if(s.front() == s.back())
    {
        std::cout << s << std::endl;
        return;
    }
    else 
    {
        s.back() = s.front();
        std::cout << s << std::endl;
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
