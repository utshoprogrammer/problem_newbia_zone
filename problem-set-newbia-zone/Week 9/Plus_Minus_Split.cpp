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
             vector<ll> v(n);
             input(v);

             bool all_same = (count(v.begin(),v.end(),v[0]) == n);  
             if(all_same) cout << "Yes\n";
             else{
                ll k = v[n-1];
                int indx = 0;
                while (indx < n && v[indx] == -k)
                {
                    indx++;
                }
                bool flag = true;
                for (int i = indx; i < n; i++)
                {
                    if(v[i] != k){
                        flag = false;
                    }
                }
                if(flag) cout << "Yes\n";
                else cout << "No\n";
                
             }
    }

    return 0;
}