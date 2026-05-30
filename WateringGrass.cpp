// https://open.kattis.com/problems/grass

#include <bits/stdc++.h>
#define pdd pair<double, double>

using namespace std;

int solve(const int n, const int l, const int w)
{
    vector<pdd> sprinklers;
    for (int i = 0; i < n; i++)
    {
        int x, r;
        cin >> x >> r;

        double mitad_w = w / 2.0;
        if (r < mitad_w)
            continue;

        double rango = sqrt(r * r - mitad_w * mitad_w);

        sprinklers.push_back(pdd(x - rango, x + rango));
    }

    sort(sprinklers.begin(), sprinklers.end());

    double cubierto = 0.0;
    int i = 0, count = 0;

    while (cubierto < l)
    {
        double mas_lejano = cubierto;
        while (i < sprinklers.size() && sprinklers[i].first <= cubierto)
        {
            mas_lejano = max(mas_lejano, sprinklers[i].second);
            i++;
        }

        if (mas_lejano <= cubierto)
            return -1;

        cubierto = mas_lejano;
        count++;
    }

    return count;
}

int main()
{
    int n, l, w;
    while (cin >> n >> l >> w)
    {
        cout << solve(n, l, w) << endl;
    }

    return 0;
}