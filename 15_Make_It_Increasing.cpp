#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <algorithm>
#include <cmath>
#include <iostream>

void solve()
{
    long long n;
    std::cin >> n;

    long long count = 0;

    std::vector<long long> a(n);
    for (int i = 0; i < n; i ++)
    {
        std::cin >> a[i];
    }

    

    for (int i = n-1; i >= 1; i--)
    {
           
           while(a[i] <= a[i-1])
           {
               
               if( a[i-1] == 0 )
               {
                   std::cout << "-1" << std::endl;
                   return;
               }
               a[i-1] = a[i - 1] / 2;
               count++;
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
