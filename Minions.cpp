// https://open.kattis.com/problems/airconditioned

#include <bits/stdc++.h>
#define pii pair<int, int>
#define vpii vector<pii>

using namespace std;

int main()
{
    int n;
    cin >> n;
    vpii M;
    for (int i = 0; i < n; i++)
    {
        pii m;
        cin >> m.first >> m.second;
        M.push_back(m);
    }

    sort(M.begin(), M.end(), [](pii a, pii b) {
        if (a.second == b.second)
            return a.first < b.first;
        
        return a.second < b.second;
    });

    int lim = M[0].second, total = 1;
    for (int i = 1; i < n; i++)
    {
        if (M[i].first > lim)
        {
            lim = M[i].second;
            total++;
        }
    }

    cout << total << endl;

    return 0;
}