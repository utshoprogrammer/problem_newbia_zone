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
    //cin >> tc;
    while (tc--)
    {
             int n,k; cin >> n >> k;
             vector<int> v(n);
             input(v);
             map<int,int> mp;
             int l = 0,r = 0;
             ll ans = 0;
             while (r < n)
             {
                mp[v[r]]++;
                while (mp.size() > k)
                {
                    mp[v[l]]--;
                    if(mp[v[l]] == 0){
                        mp.erase(v[l]);
                    }
                    l++;
                }
                ans += r-l+1;
                r++;
             } 
             cout << ans << endl;
             
    }

    return 0;
}