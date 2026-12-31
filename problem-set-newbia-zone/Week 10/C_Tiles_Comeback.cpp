#include <bits/stdc++.h>
using namespace std;

#define ll long long int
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
        int n, k;
        cin >> n >> k;
        vector<int> v(n);
        input(v);

        int count = 0,count2 = 0;
        for(auto val : v){
            if(count < k){
                if(val == v[0]){
                    count++;
                }
            }
            else if(val == v[n-1]) count2++;
        }
        bool flag = false;
        if (v[0] == v[n - 1])
        {
            if(count >= k){
                flag = true;
            }
        }
        else
        {
            if(count >= k && count2 >= k){
                flag = true;
            }
        }
        if(flag) yes();
        else no();
    }

    return 0;
}