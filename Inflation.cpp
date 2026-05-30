// https://open.kattis.com/problems/inflation

#include <bits/stdc++.h>
#define INF 1<<30
using namespace std;

int main() {
	int n;
	cin >> n;
	
	vector<int> C(n);
	for (int &c : C)
		cin >> c;
	
	sort(C.begin(), C.end());
	
	double r = INF;
	
	for (int i = 1; i <= n; i++) {
		if (C[i-1] > i) {
			cout << "impossible" << endl;
			return 0;
		}
		
		double f = C[i-1] / (i * 1.0);
		
		r = min(r, f);
	}
	
	cout << r << endl;
	return 0;
}
