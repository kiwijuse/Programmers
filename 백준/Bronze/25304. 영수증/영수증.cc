#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
vector<long long> t;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long a, b;
    cin >> a >> b;
    long long sum = 0;
    for (int i = 0; i < b; i++) {
        int c, d;
        cin >> c >> d;
        sum += c * d;
    }
    if (sum == a)cout << "Yes";
    else cout << "No";
}