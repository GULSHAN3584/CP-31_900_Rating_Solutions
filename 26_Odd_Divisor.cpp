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

   while(n % 2 == 0)
   {
       n /= 2;
   }
   if(n == 1)
   {
       std::cout << "NO" << std::endl;
   }
   else
   {
       std::cout << "YES" << std::endl;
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
