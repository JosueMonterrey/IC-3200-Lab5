// https://open.kattis.com/problems/avoidland

#include <bits/stdc++.h>
#define vi vector<int>
using namespace std;

int main() {
    int n;
    cin >> n;

    vi filas(n), cols(n);
    for (int i = 0; i < n; i++)
        cin >> filas[i] >> cols[i];

    sort(filas.begin(), filas.end());
    sort(cols.begin(), cols.end());

    long long int moves = 0;
    for (int i = 0; i < n; i++) {
        moves += abs(filas[i] - i - 1);
        moves += abs(cols[i] - i - 1);
    }

    cout << moves << endl;
    return 0;
}