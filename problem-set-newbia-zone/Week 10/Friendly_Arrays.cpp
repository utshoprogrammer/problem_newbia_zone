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
        int n, m;
        cin >> n >> m;
        vector<int> a(n), b(m);
        input(a);
        input(b);

        int x_or = 0;
        for (int i = 0; i < n; i++)
        {
            x_or ^= a[i];
        }
        int or_b = 0;
        for (int i = 0; i < m; i++)
        {
            or_b |= b[i];
        }

        int x_or2 = 0;
        for (int i = 0; i < n; i++)
        {
            x_or2 ^= (a[i] | or_b);
        }
        if (n % 2 == 0)
            cout << x_or2 << " " << x_or << endl;
        else
            cout << x_or << " " << x_or2 << endl;
    }

    return 0;
}