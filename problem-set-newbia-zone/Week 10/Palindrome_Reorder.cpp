#include <bits/stdc++.h>
using namespace std;

#define ll long long int
#define pii pair<int, int>
#define pll pair<long long, long long>
#define input(x)     \
   for (auto &i : x) \
   cin >> i
#define output(x)    \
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
   // cin >> tc;
   while (tc--)
   {
      string s;
      cin >> s;
      int n = s.size();
      map<char, int> cnt;
      for (int i = 0; i < n; i++)
      {
         cnt[s[i]]++;
      }

      int count = 0;
      for (auto [val, c] : cnt)
      {
         if (c % 2 == 1)
         {
            count++;
         }
      }
      if (count >= 2)
      {
         cout << "NO SOLUTION\n";
         return 0;
      }

      string l = "", m = "", r = "";
      for (auto [ch, c] : cnt)
      {
         // এই line ch character-টা c / 2 বার বানিয়ে l-এর শেষে জোড়া দেয়।

         // l += string(c/2,ch);
         
         //  or
         for (int i = 0; i < c / 2; i++)
         {
            l += ch;
         }
         if (c % 2 == 1)
         {
            m += ch;
         }
      }
      r = l;
      reverse(all(r));
      cout << l + m + r << endl;
   }

   return 0;
}