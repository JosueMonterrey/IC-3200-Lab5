// https://open.kattis.com/problems/aprizenoonecanwin

#include <bits/stdc++.h>
#define ll long long int
#define vll vector<ll>

using namespace std;

int main()
{
    int n;
    ll x;
    cin >> n >> x;

    vll items(n);
    for (ll &i : items)
        cin >> i;
    
    sort(items.begin(), items.end());

    int count = 1;
    ll greatest = items[0];
    for (int i = 1; i < n; i++)
    {
        if (greatest + items[i] > x)
            break;
        
        greatest = items[i];
        count++;
    }

    cout << count << endl;

    return 0;    
}