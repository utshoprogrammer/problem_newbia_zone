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
        int n;
        cin >> n;
        string s;
        cin >> s;

        int count1 = 0, count2 = 0;
        for (int i = 0; i < n - 1; i++)
        {
            if (s[i] == '0' && s[i + 1] == '0')
            {
                count1++;
            }
            if (s[i] == '1' && s[i + 1] == '1')
            {
                count2++;
            }
        }
        int need = count1 - count2;
        int count = 0;
        for (int i = 1; i < n - 1; i++)
        {
            if (s[i] == '0')
            {
                count++;
            }
        }

        if (need <= 0)
        {
            cout << 0 << endl;
        }
        else if (need <= (2 * count))
        {
            cout << (need + 1) / 2 << endl;
        }
        else
        {
            cout << count + (need - 2 * count) << endl;
        }
    }

    return 0;
}