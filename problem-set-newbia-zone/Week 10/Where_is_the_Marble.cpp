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

    int count = 1;
    while (true)
    {
        int n, q;
        cin >> n >> q;
        if (n == 0 && q == 0)
            break;
        vector<int> v(n);
        input(v);
        sort(all(v));

        cout << "CASE# " << count++ << ":" << endl;
        for (int i = 0; i < q; i++)
        {
            int val;
            cin >> val;
            auto it = lower_bound(all(v), val);
            if (it == v.end() || *it != val)
            {
                cout << val << " not found" << endl;
            }
            else
                cout << val << " found at " << it - v.begin() + 1 << endl;
        }
    }

    return 0;
}