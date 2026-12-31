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
             vector<int> v(n+1);
             for (int i = 1; i <= n; i++)
             {
                cin >> v[i];
             }
             
             int ans = 0;
             for (int i = n; i >= 1; i--)
             {
                if(v[i] != i){
                    ans += v[i];
                    break;
                }
             }
             cout << ans << endl;

    }

    return 0;
}