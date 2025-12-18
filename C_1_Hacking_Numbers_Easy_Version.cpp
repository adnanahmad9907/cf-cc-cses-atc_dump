#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define IO                            \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
typedef long long ll;

signed main()
{
    IO;
    ll t;
    cin >> t;

    for (ll z = 0; z < t; z++)
    {
        ll n;
        cin >> n;
        int in = 1;
        cout << "digit" << nl;
        cout.flush();
        cin >> in;
        cout << "digit" << nl;
        cout.flush();
        cin >> in;
        cout << "digit" << nl;
        cout.flush();
        cin >> in;
        bool ba = 1;
        if (in == 1)
        {
            ba = true;
        }
        in = 1;
        int cnt = 0;
        while (in == 1)
        {
            cout << "div 2" << nl;
            cout.flush();
            cin >> in;
            cnt++;
            if (cnt == 3)
                break;
        }

        if (cnt >= 3)
        {
            cout << "add" << n - 1 << nl;
            cout.flush();
            cin >> in;
            cout << "!" << nl;
            cout.flush();
            cin >> in;
            continue;
        }

        if (cnt == 2)
        {
            cout << "div 3" << nl;
            cout.flush();
            cin >> in;
            cout << "add " << n - 1 << nl;
            cout.flush();
            cin >> in;
            cout << "!" << nl;
            cout.flush();
            cin >> in;
            continue;
        }
        else
        {
            cout << "div 3" << nl;
            cout.flush();
            cin >> in;
            if (in == 1)
            {
                cout << "div 3" << nl;
                cout.flush();
                cin >> in;

                cout << "add " << n - 1 << nl;
                cout.flush();
                cin >> in;

                cout << "!" << nl;
                cout.flush();
                cin >> in;
                continue;
            }
            else
            {
                cout << "div 5" << nl;
                cout.flush();
                cin >> in;
                if (in == 1)
                {
                    cout << "add " << n - 1 << nl;
                    cout.flush();
                    cin >> in;
                    cout << "!" << nl;
                    cout.flush();
                    cin >> in;
                    continue;
                }
                if (ba)
                {
                    cout << "add " << n - 1 << nl;
                    cout.flush();
                    cin >> in;
                    cout << "!" << nl;
                    cout.flush();
                    cin >> in;
                    continue;
                }
                cout << "add " << n - 7 << nl;
                cout.flush();
                cin >> in;

                cout << "!" << nl;
                cout.flush();
                cin >> in;
                continue;
            }
        }
    }

    return 0;
}
