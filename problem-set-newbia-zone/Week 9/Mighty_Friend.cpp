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
             int n,k; cin >> n >> k;
             vector<ll> v(n);
             input(v);

             vector<ll> mo,to;
             for (int i = 0; i < n; i++)
             {
                if(i % 2== 0){
                    mo.push_back(v[i]);
                }
                else to.push_back(v[i]);
             }
             
             sort(mo.rbegin(),mo.rend());
             sort(to.begin(),to.end());

             for (int i = 0; i < min(k,(int)to.size()); i++)
             {
                if(mo[i] > to[i]){
                    swap(mo[i],to[i]);
                }
                else break;
             }
             ll sum = accumulate(mo.begin(),mo.end(),0LL);
             ll sum2 = accumulate(to.begin(),to.end(),0LL);

             if(sum2 > sum){
                yes();
             }
             else no();
    }

    return 0;
}