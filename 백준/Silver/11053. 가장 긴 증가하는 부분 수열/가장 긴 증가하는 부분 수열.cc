#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <queue>
using namespace std;
int a[1004];
int dp[1004];
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, max;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    max = 1;
    dp[0] = 1;
    for (int i = 1; i < n; i++) {
        dp[i] = 1;
        for (int j = 0; j < i; j++) {
            if (a[i] > a[j] && dp[i] < dp[j] + 1) {
                dp[i] = dp[j] + 1;
                if (dp[i] > max)max = dp[i];
            }
        }
    }

    cout << max;

}