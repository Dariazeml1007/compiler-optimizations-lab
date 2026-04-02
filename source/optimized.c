int optimized(int* a, int n)
{
    int result = 0;
    int x = 5;
    for (int i = 0; i < n; ++i)
    {
        for (int j = 1; j < n; j += 2)
        {
            result += 6 * a[j] * x - i - 2;
        }
    }
    return result;
}
