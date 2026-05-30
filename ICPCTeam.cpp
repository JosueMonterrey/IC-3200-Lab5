// https://open.kattis.com/problems/icpcteamselection

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        int n;
        cin >> n;
        vector<int> P(3 * n);
        for (int &p : P)
            cin >> p;

        sort(P.begin(), P.end());

        int r = 0;
        for (int i = n; i < 3 * n; i += 2)
        {
            r += P[i];
        }

        cout << r << endl;
    }

    return 0;
}