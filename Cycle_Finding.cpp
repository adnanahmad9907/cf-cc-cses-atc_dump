if (dis[top] + w < dis[j])
{
    dis[j] = dis[top] + w;
    pq.emplace(dis[top], j);
    way[j] = way[top];
    mi[j] = mi[top] + 1;
    ma[j] = ma[top] + 1;
}
else if (dis[top] + w == dis[j])
{
    way[j] = (way[j] + way[top]) % mod;
    mi[j] = min(mi[j], mi[top] + 1);
    ma[j] = max(ma[j], ma[top] + 1);
}