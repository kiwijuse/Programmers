#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <queue>
using namespace std;

char map[1004][1004];
bool check[1004][1004];
int dx[] = { 0,0,1,-1 };
int dy[] = { 1,-1,0,0 };
int y, x, current_y, current_x;
queue<pair<int, int>> q;

void bfs(int bfs_y, int bfs_x) {
    q.push(make_pair(bfs_y, bfs_x));
    while (!q.empty()) {
        int yy = q.front().first;
        int xx = q.front().second;
        check[yy][xx] = true;
        q.pop();
        char word = map[yy][xx];
        map[yy][xx] = '.';
        for (int i = 0; i < 4; i++) {
            int ny = yy + dy[i];
            int nx = xx + dx[i];
            if (nx < 0 || nx >= x || ny < 0 || ny >= y)
                continue;
            if (!check[ny][nx] && map[ny][nx] == word) {
                q.push(make_pair(ny, nx));
            }
        }
    }
}

void A(char command) {
    if (command == 'W') { //와드 설치
        bfs(current_y, current_x);
    }
    else if (command == 'U') {
        current_y -= 1;
    }
    else if (command == 'D') {
        current_y += 1;
    }
    else if (command == 'L') {
        current_x -= 1;
    }
    else if (command == 'R') {
        current_x += 1;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);    
    cin >> y >> x;
    for (int i = 0; i < y; i++) {
        for (int j = 0; j < x; j++) {
            cin >> map[i][j];
        }
    }
    cin >> current_y >> current_x;
    current_y -= 1;
    current_x -= 1;
    string command;
    cin >> command;
    for (int i = 0; i < command.length(); i++) {
        A(command[i]);
    }

    map[current_y][current_x] = '.';
    for (int i = 0; i < 4; i++) {
        int ny = current_y + dy[i];
        int nx = current_x + dx[i];
        if (nx < 0 || nx >= x || ny < 0 || ny >= y)
            continue;
        map[ny][nx] = '.';
    }

    for (int i = 0; i < y; i++) {
        for (int j = 0; j < x; j++) {
            cout << (map[i][j] == '.' ? '.' : '#');
        }
        cout << '\n';
    }
}