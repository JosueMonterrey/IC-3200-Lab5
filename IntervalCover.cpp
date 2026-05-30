// https://open.kattis.com/problems/intervalcover

#include <bits/stdc++.h>
#define vd vector<double>
#define vvd vector<vd>
#define vi vector<int>

using namespace std;

int main()
{
    double A, B;
    while (cin >> A >> B)
    {
        int n;
        cin >> n;

        vvd intervals;
        for (int i = 0; i < n; i++)
        {
            double l, r;
            cin >> l >> r;

            if (r < A)
                continue;

            intervals.push_back({l, r, (double)i});
        }

        sort(intervals.begin(), intervals.end());

        vi r;
        bool possible = true;

        if (A == B)
        {
            possible = false;
            for (vd interval : intervals)
            {
                if (interval[0] <= A && interval[1] >= B)
                {
                    possible = true;
                    r.push_back((int)interval[2]);
                    break;
                }
            }
        }
        else
        {
            double covered = A;
            int i = 0, count = 0;

            while (covered < B)
            {
                double best_cover = covered, best_i;
                while (i < intervals.size() && intervals[i][0] <= covered)
                {
                    if (intervals[i][1] > best_cover)
                    {
                        best_cover = intervals[i][1];
                        best_i = intervals[i][2];
                    }

                    i++;
                }

                if (best_cover <= covered)
                {
                    possible = false;
                    break;
                }

                covered = best_cover;
                r.push_back(best_i);
                count++;
            }
        }

        if (!possible)
            cout << "impossible" << endl;
        else
        {
            cout << r.size() << endl;
            for (int idx : r)
                cout << idx << " ";

            cout << endl;
        }
    }

    return 0;
}