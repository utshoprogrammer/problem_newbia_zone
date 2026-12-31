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
             vector<int> v(n),pre(n+1);
             for (int i = 0; i < n; i++)
             {
                cin >>v[i];
             }
             pre[0] = v[0];
             for (int i = 1; i < n; i++)
             {
                pre[i] = pre[i-1] + v[i];
             } 
            sort(all(pre));
            int m; cin >> m;
            for (int i = 0; i < m; i++)
            {
                int x; cin >> x;
                auto it = lower_bound(pre.begin(),pre.end(),x);
                cout << it - pre.begin() << endl;
            }
            
    }

    return 0;
}