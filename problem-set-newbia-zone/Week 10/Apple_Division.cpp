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
        vector<ll> v(n);
        input(v);

        ll total = accumulate(all(v),0LL);
        ll ans = total;  

        for (int k = 0; k < (1LL << n); k++)
        {
            ll g1 = 0;
            for (int i = 0; i < n; i++)
            {
                if((k >> i)& 1LL){
                    g1 += v[i];
                }
            }
            ll dif = abs(total - (2*g1));
            ans = min(ans,dif);
        }
       cout << ans << endl; 
    }

    return 0;
}