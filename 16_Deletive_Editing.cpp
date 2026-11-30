#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <algorithm>
#include <cmath>
#include <iostream>

void solve()
{
    std::string s, t;
    std::cin >> s >> t;

    std::vector<int> freqs(26, 0), freqt(26, 0);
    for(char c : s) freqs[c - 'A']++;
    for(char c : t) freqt[c - 'A']++;

    for (int i = 0; i < 26; i++)
    {
        if(freqs[i] < freqt[i])
        {
            std::cout << "NO" << std::endl;
            return;

        }

    }

    for (size_t i = 0; i < s.length(); )
    {
        int idx = s[i] - 'A';
        if(freqs[idx] > freqt[idx])
        {
            freqs[idx]--;
            s.erase(i, 1);
        }
        else
        {
            i++;
        }
    }

    if(s ==t)
    {
        std::cout << "YES" << std::endl;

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
