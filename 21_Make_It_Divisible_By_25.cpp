

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

void solve()
{
    string s;
    cin >> s;
    int n = s.length();

    int ans = 1e9; 

    
    int pos0 = -1;
    for (int i = n - 1; i >= 0; i--)
    {
        if (s[i] == '0')
        {
            pos0 = i;
            break; // Found the rightmost '0', stop looking
        }
    }
    if (pos0 != -1)
    {
        
        for (int i = pos0 - 1; i >= 0; i--)
        {
            if (s[i] == '0' || s[i] == '5')
            {
                // Deletions = (digits after pos0) + (digits between i and pos0)
                int deletions = (n - 1 - pos0) + (pos0 - 1 - i);
                ans = min(ans, deletions);
                break; 
            }
        }
    }

    
    int pos5 = -1;
    for (int i = n - 1; i >= 0; i--)
    {
        if (s[i] == '5')
        {
            pos5 = i;
            break; // Found the rightmost '5', stop looking
        }
    }
    if (pos5 != -1)
    {
        // Now look left of pos5 for '2' or '7'
        for (int i = pos5 - 1; i >= 0; i--)
        {
            if (s[i] == '2' || s[i] == '7')
            {
                int deletions = (n - 1 - pos5) + (pos5 - 1 - i);
                ans = min(ans, deletions);
                break;
            }
        }
    }

    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
