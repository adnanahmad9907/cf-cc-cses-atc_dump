#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;
const long long mod = 1e9 + 7;

signed main()
{
    IO;
    ll t = 1;
    cin >> t;
    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        ll sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            sum += arr[i];
        }
        // can we do everytime in 2 oeprations ??
        // ummmmmmmmmmm chud gia chud gai nahi hit nahi ho rha laadle
        // we will be able to do this in one opearaion if we find pref== suf at any point lets say sum is odd retunr -1 immdeatly
        if (sum & 1)
        {
            cout << -1 << nl;
            continue;
        }
        // can we do in all even cases ??? ummmmmmmmmmmmmmmmmmmmmmmmmm take case of 2 6 we cant do  but how do we find this??  take case 1 3 8 still not possible in this yani yani
        // kuch to hit ho rha hai ki agar maa chuda le ye question..
        // chal -1 wala case dekhte hai ..
        // lets just solve for -1 case
        vector<ll> mitill(n, 0);
        ll mi = arr[0];
        for (int i = 0; i < n; i++)
        {
            mi = min(mi, arr[i]);
            mitill[i] = mi;
        }
        ll suf = 0;
        bool ans = false;
        // for (int i = n - 1; i >= 1; i--)
        // {
        //     suf += arr[i];
        //     // cout << suf << nl;
        //     if (mitill[i - 1] > suf)
        //     {
        //         // cout << "a";
        //         ans = true;
        //         break;
        //     }
        // }
        // if (ans)
        // {
        //     cout << -1 << nl;
        //     continue;
        // }
        // i guess now we can definetly solve this shit in 2 problems at max ..
        ll target = sum / 2;
        ll pre = 0;
        for (int i = 0; i < n; i++)
        {
            pre += arr[i];
            if (pre == target)
            {
                ans = true;
                break;
            }
        }
        if (ans)
        {
            cout << 1 << nl;
            for (auto i : arr)
            {
                cout << i << " ";
            }
            cout << nl;
            continue;
        }
        // cout << 2 << nl;
        // how but  we want to make a index
        // 2 fluctuation point hogi last point jisme pre<target and second one is when pre> target we need to find these 2 aisa ek number hgoa vo number find karna hai uspe ans depend kar rha hgoa
        pre = 0;
        ll in = 0;
        for (int i = 0; i < n; i++)
        {
            pre += arr[i];
            if (pre > target)
            {
                in = i;
                break;
            }
        }
        // now some how is number ko chedna hai kuch to karna hai ki yaa ro left side ho jae theek ya to right side ho jae theek
        // ll dif = min(pre - target, target - pre + arr[in]);
        ll dif = target - pre + arr[in];
        // we want to make the arr[in] to  dif... how can we make that ??
        // bc dynamically hatane ka sochna padega. us point ko kaise bana sakte hai total sum bhi reduce hoga target aur piche bhagega
        // lets just say ki ham in ke left wala banana chahte hai
        // chutiya hu mai p
        ll pre1 = pre - arr[in];
        ll x = sum - 2 * pre1;
        x /= 2;
        // sum ko agar ham (sum-x)/2=pre;
        // x=sum-2*pre... and ise left side se hi hatana hai
        // lets try to find shit like that nigga
        // cout << in << nl;
        // cout << x << nl;
        // cout << x << nl;
        if (arr[in] < x)
        {
            // cout << "A";
            cout << -1 << nl;
            continue;
        }
        vector<ll> brr(n, 0);
        brr[in] = x;
        ll rem = x;
        for (int i = in + 1; i < n; i++)
        {
            if (arr[i] >= rem)
            {
                brr[i] = rem;
                rem = 0;
                break;
            }
            else
            {
                brr[i] = arr[i];
                rem -= arr[i];
            }
            if (rem == 0)
            {
                break;
            }
        }
        if (rem != 0)
        {
            cout << -1 << nl;
            continue;
        }
        cout << 2 << nl;
        for (auto i : brr)
        {
            cout << i << " ";
        }
        cout << nl;
        for (int i = 0; i < n; i++)
        {
            arr[i] -= brr[i];
        }
        for (auto i : arr)
        {
            cout << i << " ";
        }
        cout << nl;
    }
}