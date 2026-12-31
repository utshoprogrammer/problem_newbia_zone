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
        ll n, m;
        cin >> n >> m;
        vector<ll> v(n);
        input(v);

        ll sum = accumulate(v.begin(), v.end(), 0LL);
        ll ans = sum;
        vector<ll> cnt(m + 1, 0);
        for (auto val : v)
        {
            if (val >= 1)
            {
                cnt[val]++;
            }
        }
        vector<ll> suf(m + 1);
        suf[m] = 0;
        for (int i = m - 1; i >= 0; i--)
        {
            suf[i] = suf[i + 1] + cnt[i];
        }
        for (int i = 1; i < m; i++)
        {
            ll cur = sum + n * i - m * suf[m -i];
            ans = min(ans, cur);
        }

        cout << ans << endl;
    }

    return 0;
}