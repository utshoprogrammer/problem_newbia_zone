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
        ll b, g, x, y, n;
        cin >> b >> g >> x >> y >> n;
        ll total_room = (b+g + n-1)/n;
        if ((x + y) > n )
        {
            cout << -1 << endl;
        }
        else
        {
            if( total_room* x <= b && total_room * y <= g){
                cout << total_room << endl;
            }
            else{
                cout << -1 << endl;
            }

        }
    }

    return 0;
}