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
             int n,k; cin >>n>> k;
             string s; cin >> s;
             map<char,int> cnt;
             for (auto ch : s)
             {
                cnt[ch]++;
             }
            int ans = 0;
            for (char i = 'A'; i <= 'G'; i++)
            {
                auto it = cnt.find(i);
                if(it == cnt.end()){
                    ans += k;
                }
                else{
                    int x = it->second;
                    if(x >= k){
                    }
                    else{
                        int need = k - it->second;
                        ans += need;
                    }
                }
            }   
             cout <<ans << endl;
    }

    return 0;
}