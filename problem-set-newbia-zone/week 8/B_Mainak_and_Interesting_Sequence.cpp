#include<bits/stdc++.h>
using namespace std;

# define ll long long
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
             int n,m; cin >> n >> m;

             if(n > m){
                cout << "No\n";
             }
             else if(n %2 ==1){
                cout << "Yes\n";
                for(int i=0;i < n-1;i++){
                    cout << 1 <<" ";
                }
                cout << m-n+1 << endl;
             }
             else if(n % 2 == 0 && m % 2 == 0){
                cout << "Yes\n";
                for (int i = 0; i < n-2; i++)
                {
                    cout << 1 <<" ";
                }
                for (int i = 0; i < 2; i++)
                {
                    int val = (m-n+2)/2;
                    cout << val << " ";
                }
                cout << endl;
             }
             else if(n % 2== 0 && m%2 == 1){
                cout <<"No\n";
             }
    }

    return 0;
}