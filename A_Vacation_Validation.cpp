
for (int i = 0; i < n; i++)
{
    for (int j = 0; j < n; j++)
    {
        if (arr[i][j] < INF && arr[j][xx] < INF)
        {
            arr[i][xx] = min(arr[i][xx], arr[i][j] + arr[j][xx]);
        }
        if (arr[xx][j] < INF && arr[j][i] < INF)
        {
            arr[xx][i] = min(arr[xx][i], arr[xx][j] + arr[j][i]);
        }
    }
}
for (int j = 0; j < n; j++)
{
    for (int i = 0; i < n; i++)
    {

        if (arr[i][j] < INF && arr[j][xx] < INF)
        {
            arr[i][xx] = min(arr[i][xx], arr[i][j] + arr[j][xx]);
        }
        if (arr[xx][j] < INF && arr[j][i] < INF)
        {
            arr[xx][i] = min(arr[xx][i], arr[xx][j] + arr[j][i]);
        }
    }
}