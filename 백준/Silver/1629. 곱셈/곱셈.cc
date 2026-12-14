#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <queue>
using namespace std;
long long d[40];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long a, b, c;
    cin >> a >> b >> c;
    long long sum = 1 % c;
    d[0] = a % c;
    for (int i = 0; b > 0; i++) {
        if (b % 2 == 1) {
            sum = (sum * d[i]) % c;
        }
        d[i + 1] = (d[i] * d[i]) % c;
        b = b / 2;
    }
    cout << sum;
}