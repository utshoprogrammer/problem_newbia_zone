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
        ll n, l, r;
        cin >> n >> l >> r;
        vector<ll> v(n);
        input(v);
        sort(all(v));

        ll ans = 0;
        for (int i = 0; i < n; i++)
        {
            auto it = lower_bound(v.begin() + i + 1, v.end(), l - v[i]);
            auto it2 = upper_bound(v.begin() + i + 1, v.end(), r - v[i]);
            ans += (it2 - it);
        }
        cout << ans << endl;
    }

    return 0;
}