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
        int n, x, k;
        cin >> n >> x >> k;
        vector<int> v(n);
        input(v);

        sort(v.rbegin(), v.rend());
        int count = 0;
        int j = k;
        for (int i = 0; i < n; i++)
        {
            if (j == 0)
            {
                break;
            }
            v[i] = 0;
            j--;
        }
        x = x + (k*100);
        for (int i = 0; i < n; i++)
        {
            if (x < v[i])
            {
                count++;
            }
        }
        cout << count+1 << endl;
    }

    return 0;
}