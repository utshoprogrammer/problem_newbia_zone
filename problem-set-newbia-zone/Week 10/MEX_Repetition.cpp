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
        ll n, k;
        cin >> n >> k;
        vector<ll> v(n);
        input(v);

        vector<bool> present(n + 1, false);
        for (int i = 0; i < n; i++)
        {
            if (v[i] <= n)
            {
                present[v[i]] = true;
            }
        }

        ll mex = 0;
        while (mex <= n && present[mex])
        {
            mex++;
        }
        v.push_back(mex);

        ll len = n + 1;
        ll shift = k % len;
        for (int i = 0; i < n; i++)
        {
            ll indx = (i - shift + len) % len;
            cout << v[indx] << (i + 1 == n ? '\n' : ' ');
        }
    }

    return 0;
}