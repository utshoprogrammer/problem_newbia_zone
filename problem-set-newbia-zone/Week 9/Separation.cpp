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
             int n,x; cin >> n >> x;
             vector<int> v(n);
             input(v);
             int count = 0,big = 0,small = 0;
             for (int i = 0; i < n; i++)
             {
                if(v[i] > x) big++;
                if(v[i] < x) small++;
                if(v[i] == x) count++;
             }
             if(big != 0 && small != 0 && count == 0){
                cout <<"No\n";
             }
             else cout <<"Yes\n";
             
    }

    return 0;
}