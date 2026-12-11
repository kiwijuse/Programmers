#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <queue>
using namespace std;
int n, m;
int map[305][305];
queue <pair<int,int>> q;
int dy[] = { 1, 0 };
int dx[] = { 0, 1 };

bool bfs() {
    q.push(make_pair(0, 0));
    map[0][0] = 2;
    while (!q.empty()) {
        int yy = q.front().first;
        int xx = q.front().second;
        if (yy == n - 1 && xx == m - 1) {
            return true;
        }
        q.pop();
        for (int i = 0; i < 2; i++) {
            int ny = yy + dy[i];
            int nx = xx + dx[i];
            if (ny < 0 || ny >= n || nx < 0 || nx >= m)continue;
            if (map[ny][nx] == 1) {
                q.push(make_pair(ny, nx));
                map[ny][nx] = 2;
            }
        }
    }
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    cin >> m >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> map[i][j];
        }
    }

    cout << (bfs() ? "Yes" : "No");
}