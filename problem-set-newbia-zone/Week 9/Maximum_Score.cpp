#include<bits/stdc++.h>
using namespace std;

# define ll long long int
#define pii pair<int,int>
#define pll pair<long long,long long>
#define input(x) for(auto &i:x) cin>>i
#define output(x) for(auto &i:x) cout<<i<<" "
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
             int n; cin >> n;
             vector<ll> a(n),b(n);
             input(a);
             input(b);

             ll sum = accumulate(a.begin(),a.end(),0LL);
            ll ans = sum - a[0] + b[0];
             for (int i = 1; i < n; i++)
             {
                ans = max(ans,(sum - a[i]) + b[i]);
             }
             cout << ans << endl;
    }

    return 0;
}