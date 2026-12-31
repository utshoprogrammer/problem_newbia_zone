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
             vector<pll> v(n);
             for (int i = 0; i < n; i++)
             {
                int x; cin >> x;
                v[i] = {x,i};
             }
             sort(all(v));

             vector<ll> ans(n);
             ans[v[0].second] = -1;
             ans[v[n-1].second] = -1;
             for (int i = 1; i < n-1; i++)
             {
                ll a = v[i-1].first, x = v[i].first ,b = v[i+1].first;
                ans[v[i].second] = (x+b)/2 - (a+x)/2;
             }
             
             output(ans);
             cout << endl;
            
    }

    return 0;
}