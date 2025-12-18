
class DSU
{
    vector<ll> rank, par;

public:
    DSU(ll n)
    {
        rank.resize(n + 1, 0);
        par.resize(n + 1);
        for (ll i = 0; i <= n; i++)
        {
            par[i] = i;
        }
    }

    ll find(ll node)
    {
        if (node == par[node])
            return node;
        return par[node] = find(par[node]);
    }

    void uni(ll u, ll v)
    {
        ll par_u = find(u);
        ll par_v = find(v);
        if (par_u == par_v)
            return;
        if (rank[par_u] < rank[par_v])
        {
            par[par_u] = par_v;
        }
        else if (rank[par_v] < rank[par_u])
        {
            par[par_v] = par_u;
        }
        else
        {
            par[par_v] = par_u;
            rank[par_u]++;
        }
    }
};