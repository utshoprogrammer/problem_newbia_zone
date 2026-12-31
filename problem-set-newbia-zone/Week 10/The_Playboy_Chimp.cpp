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
    // cin >> tc;
    while (tc--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        input(v);
        int m;
        cin >> m;
        sort(all(v));
        for (int i = 0; i < m; i++)
        {
            int x;
            cin >> x;
            auto it = lower_bound(all(v), x);
            auto it2 = upper_bound(all(v), x);

            if (it != v.begin())
            {
                cout << *(it - 1);
            }
            else
                cout << "X";
            cout << " ";
            if (it2 != v.end())
            {
                cout << *it2;
            }
            else
                cout << "X";
            cout << endl;
        }
    }

    return 0;
}