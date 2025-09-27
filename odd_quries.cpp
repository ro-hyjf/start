#include <iostream>
#include <vector>
#include <algorithm>
#include<string>
#include<cmath>
#define ll long long
#define en endl
using namespace std;

int main()
{
        int t;
        cin >> t;

        while (t--) {
            ll n, q;
            cin >> n >> q;

            vector<ll> a(n + 1);
            vector<ll> prefix(n + 1);

            for (int i = 1; i <= n; i++) {
                cin >> a[i];
                prefix[i] = prefix[i - 1] + a[i];
            }

            ll total_sum = prefix[n];

            while (q--) {
                ll l, r, k;
                cin >> l >> r >> k;

                ll range_sum = prefix[r] - prefix[l - 1];
                ll new_sum = total_sum - range_sum + (r - l + 1) * k;

                if (new_sum % 2 == 1) {
                    cout << "YES\n";
                }
                else {
                    cout << "NO\n";
                }
            }
        }
        return 0;

    }

