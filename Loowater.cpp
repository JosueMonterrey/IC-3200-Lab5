// https://open.kattis.com/problems/loowater

#include <bits/stdc++.h>
#define vi vector<int>
#define ll long long int

using namespace std;

int main()
{
    int n, m;
    while (true)
    {
        cin >> n >> m;

        if (!(n | m))
            break;

        vi H(n), K(m);
        for (int &h : H)
            cin >> h;
        for (int &k : K)
            cin >> k;

        if (n > m)
        {
            cout << "Loowater is doomed!" << endl;
            continue;
        }

        sort(H.begin(), H.end());
        sort(K.begin(), K.end());

        ll total = 0;
        int curr_h = 0;

        for (int knight : K)
        {
            if (curr_h >= n)
                break;

            if (knight >= H[curr_h])
            {
                total += knight;
                curr_h++;
            }
        }

        if (curr_h >= n)
            cout << total << endl;
        else
            cout << "Loowater is doomed!" << endl;
    }
    return 0;
}