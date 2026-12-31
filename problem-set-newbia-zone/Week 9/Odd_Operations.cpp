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
        string s;
        cin >> s;
        int n = s.size();
        int last = s[n - 1] - '0';
        if (last % 2 == 1)
        {
            cout << 0 << endl;
            continue;
        }
        bool flag = false;
        int mx = 0;
        for (int i = 0; i < n; i++)
        {
            char ch = s[i];
            int val = ch - '0';
            if (val % 2 == 1)
            {
                flag = true;
            }
            mx = max(mx, val);
        }

        if (flag)
            cout << 1 << endl;
        else if (n == 1)
            cout << -1 << endl;
        else if (mx > last)
            cout << 2 << endl;
        else
            cout << 3 << endl;
    }

    return 0;
}