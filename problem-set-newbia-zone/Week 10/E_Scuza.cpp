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
        int n, q;
        cin >> n >> q;
        vector<ll> v(n), pre(n + 1,0), mx(n);
        input(v);
        for (int i = 0; i < n; i++)
        {
            pre[i+1] = pre[i] + v[i];
        }
        mx[0] = v[0];
        for (int i = 1; i < n; i++)
        {
            mx[i] = max(mx[i - 1], v[i]);
        }
        for (int i = 0; i < q; i++)
        {
            ll x;
            cin >> x;
            auto it = upper_bound(all(mx), x);
            int indx = it - mx.begin();
            cout << pre[indx] << " ";
        }
        cout << endl;
    }

    return 0;
}