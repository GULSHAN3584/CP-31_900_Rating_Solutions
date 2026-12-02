#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <algorithm>
#include <cmath>
#include <iostream>
#include<unordered_map>

void solve()
{
    long long n;
    std::cin >> n;

    std::vector<long long> arr(n);
    std::unordered_map<long long, long long> count;
    long long maxrepeat = 0;
    long long count1 = 0;
    for (long long i = 0; i < n; i++)
    {
        std::cin >> arr[i];
        count[arr[i]]++;
        maxrepeat = std::max(maxrepeat, count[arr[i]]);

    }
    long long current = maxrepeat;
    while(current < n)
    {
        current *= 2;
        count1++;
    }
    if(maxrepeat == n)
    {
        std::cout << "0" << std::endl;
        return;
    }
    else if (n == 1)
    {
        std::cout << "0" << std::endl;
        return;
    }
    else{
       std::cout << count1 + (n - maxrepeat) << std::endl;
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
