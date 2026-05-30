// https://open.kattis.com/problems/dasort

#include <bits/stdc++.h>
#define vi vector<int>

using namespace std;

int main()
{
    int P, N, K;
    cin >> P;
    while (P--)
    {
        cin >> K >> N;
        vi A, S;
        for (int i = 0; i < N; i++)
        {
            int a;
            cin >> a;
            A.push_back(a);
            S.push_back(a);
        }

        sort(S.begin(), S.end());

        int j = 0, ans = 0;
        for (int i = 0; i < N; i++)
        {
            if (S[j] == A[i])
                j++;
            else
                ans++;
        }

        cout << K << " " << ans << endl;
    }

    return 0;
}