// https://open.kattis.com/problems/color

#include <bits/stdc++.h>
#define ll long long int
#define vll vector<ll>
using namespace std;

int main()
{
    int S, C;
    ll K;
    cin >> S >> C >> K;

    vll D(S);
    for (ll &d : D)
        cin >> d;

        
    sort(D.begin(), D.end());

    int curr_c = C - 1, count = 1;
    ll start = D[0];
    for (int i = 1; i < S; i++)
    {
        if (!curr_c || D[i] - start > K)
        {
            curr_c = C;
            start = D[i];
            count++;
        }

        curr_c--;
    }

    cout << count << endl;

    return 0;
}