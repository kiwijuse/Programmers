#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <queue>
using namespace std;
int num[501][501];
long long dp[501][501];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    int max_dp = 0;
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i + 1; j++) {
            cin >> num[i][j];
        }
    }
    dp[0][0] = num[0][0];
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i + 1; j++) {
            if (j - 1 < 0) dp[i][j] = dp[i - 1][j] + num[i][j];
            else dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - 1]) + num[i][j]; 
        }
    }

    for (int i = 0; i < n; i++) {
        if (dp[n - 1][i] > max_dp) max_dp = dp[n - 1][i];
    }

    cout << max_dp;
}