#include <bits/stdc++.h>
using namespace std;

#define ll long long int
#define pii pair<int, int>
#define pll pair<long long, long long>
#define input(x)      \
    for (auto &i : x) \
    cin >> i
#define output(x)     \
    for (auto &i : x) \
    cout << i << " "
#define yes() cout << "YES\n"
#define no() cout << "NO\n"
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define endl "\n"

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long int tc = 1;
    cin >> tc;
    while (tc--)
    {
        int n;
        cin >> n;

        int ans = 1e9;
        for (int i = 0; i <= n / 2; i++)
        {
            for (int j = 0; j <= n / 3; j++)
            {
                if ((2 * i + 3 * j) == n)
                {
                    ans = min(ans, 4 * i + 5 * j);
                }
            }
        }
        cout << ans << endl;
    }

    return 0;
}