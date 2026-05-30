// https://open.kattis.com/problems/simplicity

#include <bits/stdc++.h>
#define vi vector<int>
using namespace std;

int main()
{
    string S;
    cin >> S;
    sort(S.begin(), S.end());

    vi freq = {1};
    char prev = S[0];

    for (int i = 1; S[i]; i++)
    {
        if (S[i] == prev)
            freq[freq.size() - 1]++;
        else
        {
            freq.push_back(1);
            prev = S[i];
        }
    }

    sort(freq.begin(), freq.end(), greater<int>());

    int total = 0;
    for (int i = freq.size() - 1; i >= 2; i--)
    {
        total += freq[i];
    }

    cout << total << endl;

    return 0;
}