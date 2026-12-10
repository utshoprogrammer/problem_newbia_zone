#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define input(x)      \
    for (auto &i : x) \
    cin >> i
#define output(x)     \
    for (auto &i : x) \
    cout << i << " "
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
        int n;
        cin >> n;
        vector<ll int> v(n - 1);
        for (int i = 0; i < n - 1; i++)
        {
            cin >> v[i];
        }
        vector<ll int> ans(n);
        ans[0] = v[0];
        for (int i = 1; i < n-1; i++)
        {
            ans[i] = v[i - 1] | v[i];
        }
        // 0 based index tai last index haba = n-1
        ans[n-1] = v[n - 2];
        // output(ans);
        // cout << endl;
        bool flag = true;
        for (int i = 0; i < n-1; i++)
        {
            if((ans[i] & ans[i+1]) != v[i]){
                flag = false;
                break;
            }
        }
        if(flag == true){
            output(ans);
            cout << endl;
        }
        else{
            cout << -1 << endl;
        }
    }
    return 0;
}