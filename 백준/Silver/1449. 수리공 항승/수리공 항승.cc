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
    int b;
    cin >> a >> b;
    t.resize(a);
    for (int i = 0; i < a; i++) {
        cin >> t[i];
    }
    sort(t.begin(), t.end());
    long long sum = 0;
    long long end = 0;
    for (int i = 0; i < a; i++) {
        if (end >= t[i])continue;
        sum++;
        end = t[i] + b - 1;
    }
    cout << sum;
}