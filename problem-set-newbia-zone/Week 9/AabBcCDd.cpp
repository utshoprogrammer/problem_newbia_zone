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
        if (n == 1)
        {
            cout << 1 << endl;
        }
        else
        {
            for (auto &c : s)
            {
                c = tolower((unsigned char)c);
            }
            map<char, int> count;
            for (int i = 0; i < n; i++)
            {
                count[s[i]]++;
            }
            vector<int> ans;
            for (auto [c, cnt] : count)
            {
                ans.push_back(cnt);
            }
            sort(ans.rbegin(), ans.rend());
            if (ans.size() == 1)  // all char same hala  same char count oi answer
            {
                cout << ans[0] << endl;
            }
            else
                cout << ans[0] + ans[1] << endl;
        }
    }

    return 0;
}