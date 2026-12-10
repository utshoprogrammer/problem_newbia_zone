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
        int n, k;
        cin >> n >> k;
        vector<bool> v(k, false);
        for (int i = 0; i < n; i++)
        {
            string s;
            cin >> s;
            int cnt = count(s.begin(), s.end(), '1');
            if (cnt == 1)
            {
                v[s.find('1')] = true;
            }
        }
        bool flag = true;
        for (int i = 0; i < k; i++)
        {
            if (!v[i])
            {
                flag = false;
            }
        }
        if (flag == true)
        {
            yes();
        }
        else
            no();
    }

    return 0;
}