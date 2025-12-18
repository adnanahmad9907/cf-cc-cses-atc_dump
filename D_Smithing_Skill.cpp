for (int i = n - 1; i >= 1; i--)
{
    //
    if ((arr2[i] == 2 || arr2[i] == 1) && (arr2[i - 1] == 1 || arr2[i - 1] == 2))
    {
        // cout << "a";
        ans2--;
        arr2[i] = 0;
        arr2[i - 1] = 0;
    }
}

// check for 2442 wale filter ohh shits
// updated version xyyyy...x x can be 1,2 and y can be 3,4 aisa check karna hai 132 and number of ys should be 2
for (int i = 0; i < n;)
{
    if (arr2[i] == 1 || arr2[i] == 2)
    {
        int cnt = 0;
        i++;
        while (i < n && (arr2[i] >= 3 && arr2[i] <= 4))
        {
            i++;
            cnt++;
        }
        if (i < n && (arr2[i] >= 1 && arr2[i] <= 2))
        {
            if (cnt >= 2 && (!(cnt & 1)))
            {
                ans2--;
            }
        }

        continue;
    }
    else
    {
        i++;
    }
}