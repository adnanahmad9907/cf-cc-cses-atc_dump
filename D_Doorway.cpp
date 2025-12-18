/**
 *    author:  adnanahmad
 *    created: 2025.12.17 14:53:42
 **/

#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;
#ifdef DEBUG
#include "debug.h"
#else
#define debug(...)
#endif

signed main()
{
    IO;
    ll t = 1;
    // cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        vector<ll> brr(n);
        vector<vector<ll>> crr(n);
        set<ll> st;
        vector<ll> cur_end(n);
        for (int i = 0; i < n; i++)
        {
            ll k;
            cin >> k >> arr[i] >> brr[i];
            crr[i].resize(k);
            st.insert(arr[i]);
            ll val = arr[i];
            ll sum = 0;
            for (int j = 0; j < k; j++)
            {

                cin >> crr[i][j];
                val += crr[i][j];
                sum += crr[i][j];
                st.insert(val);
            }
            cur_end[i] = brr[i] - sum;
        }
        set<pair<ll, ll>> ends;
        vector<ll> cur_start = arr;
        set<pair<ll, ll>> starts;
        ll ans = 0;
        vector<ll> cur_can_be_pushed(n);

        set<pair<ll, ll>> can_be_pushed;
        for (int i = 0; i < n; i++)
        {
            starts.insert({cur_start[i], i});
            ends.insert({cur_end[i], i});
            if (crr[i].size() > 0)
            {
                can_be_pushed.insert({cur_start[i] + crr[i][0], i});
                cur_can_be_pushed[i] = cur_start[i] + crr[i][0];
            }
        }
        vector<ll> door_index(n, 0);
        st.insert(0);
        // this door we need to process if exist
        ll start;
        for (auto i : st)
        {
            start = i;
            bool ba = false;
            bool ba2 = false;
            // now we need to check all ends should be > start
            while (true)
            {
                auto it = ends.upper_bound({start, n + 1});
                if (it == ends.begin())
                { // no ends exist all ends >start
                    break;
                }
                else
                {
                    --it;
                    pair<ll, ll> cur = *it;
                    // now perform this operation
                    int in = cur.second;
                    ends.erase(it);
                    // now we will try to fix this
                    if (door_index[in] == crr[in].size())
                    {
                        ba = true;
                        break;
                    }
                    starts.erase({cur_start[in], in});
                    auto it2 = can_be_pushed.find({cur_can_be_pushed[in], in});
                    if (it2 != can_be_pushed.end())
                        can_be_pushed.erase(it2);
                    ll updated_end = cur_end[in] + crr[in][door_index[in]];
                    ll updated_start = cur_start[in] + crr[in][door_index[in]];
                    ends.insert({updated_end, in});
                    starts.insert({updated_start, in});
                    cur_end[in] = updated_end;
                    cur_start[in] = updated_start;

                    door_index[in]++;
                    if (door_index[in] < crr[in].size())
                    {
                        can_be_pushed.insert({cur_start[in] + crr[in][door_index[in]], in});
                        cur_can_be_pushed[in] = cur_start[in] + crr[in][door_index[in]];
                    }
                    if (updated_start > start)
                    {
                        break;
                    }
                }
            }
            if (ba)
            {
                break;
            }
            // we first need to check that if all the starting points are below this or not
            auto it = starts.upper_bound({start, n + 1});
            if (it != starts.end())
            {
                continue;
            }
            // now we have make sured that everyones starting point is below cur start
            // lets just try to push some door that can be pushed
            while (true)
            {
                auto it = can_be_pushed.upper_bound({start, n + 1});

                if (it == can_be_pushed.begin())
                {
                    // there cant be any optimization
                    break;
                }
                else
                {
                    --it;
                    pair<ll, ll> cur = *it;
                    // now perform this operation
                    int in = cur.second;
                    can_be_pushed.erase(it);
                    ends.erase({cur_end[in], in});
                    starts.erase({cur_start[in], in});
                    // now we need to push updated shits

                    ll updated_end = cur_end[in] + crr[in][door_index[in]];
                    ll updated_start = cur_start[in] + crr[in][door_index[in]];
                    ends.insert({updated_end, in});
                    starts.insert({updated_start, in});
                    cur_end[in] = updated_end;
                    cur_start[in] = updated_start;
                    door_index[in]++;
                    if (door_index[in] < crr[in].size())
                    {
                        can_be_pushed.insert({cur_start[in] + crr[in][door_index[in]], in});
                        cur_can_be_pushed[in] = cur_start[in] + crr[in][door_index[in]];
                    }

                    continue;
                    // perform this
                }
            }
            // now after doing this all things now we need to find the min end
            it = ends.begin();
            pair<ll, ll> cur = *it;
            ans = max(ans, cur.first - start);
        }
        cout << ans << nl;
        // start with this
    }
}