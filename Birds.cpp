// https://open.kattis.com/problems/birds

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int l, d, n;
    cin >> l >> d >> n;

    priority_queue<int, vector<int>, greater<int>> B;

    for (int i = 0; i < n; i++)
    {
        int b;
        cin >> b;
        B.push(b - d);
    }

    B.push(l - 6);

    int pos = 6, total = 0;
    while (!B.empty())
    {
        if (B.top() - pos >= 0) 
            total += 1 + (B.top() - pos) / d;
        
        pos = B.top() + 2 * d;
        B.pop();
    }

    cout << total << endl;

    return 0;
}