#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
typedef tree<
    pair<int, int>,
    null_type,
    less<pair<int, int>>,
    rb_tree_tag,
    tree_order_statistics_node_update>
    ordered_set;

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        string s;
        cin >> s;
        set<int> s;
        s.erase

            vector<int>
                pre(n + 1, 0);
        for (ll i = 0; i < n; i++)
        {
            pre[i + 1] = pre[i] + (s[i] == '1' ? 1 : -1);
        }
        ordered_set os;
        ll ans = 0;
        for (ll i = 0; i <= n; i++)
        {
            // we want number of element < pre[i]
            // for this we are callling it pre[i],-1 or we can also called pre[i]-1,i... both works
            ans += os.order_of_akey({pre[i], -1});
            os.insert({pre[i], i});
        }

        cout << ans << nl;
    }
}
