// https://open.kattis.com/problems/fishmongers

#include <bits/stdc++.h>
#define vi vector<int>
#define pii pair<int, int>

using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vi fish(n);
    for (int &f : fish)
        cin >> f;
    vector<pii> mongers(m);
    for (pii &mn : mongers)
        cin >> mn.second >> mn.first;

    sort(fish.begin(), fish.end(), greater<int>());
    sort(mongers.begin(), mongers.end(), greater<pii>());

    long long int monies = 0;
    int i = 0;
    for (int f : fish)
    {
        monies += (long long int)f * mongers[i].first;
        mongers[i].second--;

        if (!mongers[i].second)
        {
            i++;
            if (i >= mongers.size())
                break;
        }
    }

    cout << monies << endl;

    return 0;
}