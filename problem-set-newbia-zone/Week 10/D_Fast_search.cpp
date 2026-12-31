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
             int n; cin >> n;
             vector<int> v(n);
             input(v);
             sort(all(v));
             int q; cin >> q;
             for (int i = 0; i < q; i++)
             {
                int l,r ; cin >> l >> r;
                auto it = lower_bound(v.begin(),v.end(),l);
                auto it2 = upper_bound(v.begin(),v.end(),r);

                cout <<  (it2-v.begin()) - (it - v.begin())  << " ";
             }
             
    }

    return 0;
}