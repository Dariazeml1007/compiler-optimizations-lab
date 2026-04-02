int original(int* a, int n)
{
    int result = 0;
    for (int i = 0; i < n; ++i)
    {
        int x = 5;
        for (int j = 0; j < n; ++j)
        {
            if (j % 2 == 0) continue;
            result += 2 * 3 * a[j] * x - i - 2;
        }
    }
    return result;
}
