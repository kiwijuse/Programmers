#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
vector<long long> t;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int a;
    cin >> a;
    t.resize(a);
    for (int i = 0; i < a; i++) {
        cin >> t[i];
    }
    sort(t.begin(), t.begin() + a);
    long long sum = 0;
    for (int i = 0; i < a; i++) {
        sum += abs(t[i] - (i + 1));
    }
    cout << sum;
}