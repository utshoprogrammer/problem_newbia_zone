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

             vector<ll> pre_min(n);
             pre_min[0] = b[0];
             for (int i = 1; i < n; i++)
             {
                pre_min[i] = min(pre_min[i-1],b[i]);
             }

             ll ans = 0;
             for (int i = 0; i < n; i++)
             {
                ans += a[i] * pre_min[i];
             }
             
             cout << ans << endl;
    }

    return 0;
}