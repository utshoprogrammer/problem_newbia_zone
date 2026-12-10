#include <bits/stdc++.h>
using namespace std;

#define ll long long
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
        vector<int> v(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        int X = v[0];
        for (int i = 1; i < n; i++)
        {
            X ^= v[i];
        }
        vector<int> b(n);
        for (int i = 0; i < n; i++)
        {
            b[i] = v[i] ^ X;
        }
        int x = b[0];
        for (int i = 1; i < n; i++)
        {
            x ^= b[i];
        }
        if (n % 2 == 0)
        {
            if (X == 0)
            {
                cout << 0 << endl;
            }
            else
            {
                cout << -1 << endl;
            }
        }
        else
        {
            cout << X << endl;
        }
    }

    return 0;
}