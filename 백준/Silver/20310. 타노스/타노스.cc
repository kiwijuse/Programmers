#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;
    long long zero_count = 0;
    long long one_count = 0;
    for (int i = 0; i < s.length(); i++) {
        s[i] == '0' ? zero_count++ : one_count++;
    }
    string answer = "";
    long long current_zero = 0;
    long long drop_one = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '0' && zero_count/2 > current_zero) {//0인경우는 과반수 안넘었으면 넣기
            answer += s[i];
            current_zero++;
        }
        else if(s[i] == '1') {//1인경우는 무조건 넣어야 하는 경우에만 넣기
            if (drop_one < one_count / 2) {//아직 무조건 안넣어도 되는 경우이면
                drop_one++;
            }
            else { //무조건 넣어야하는 경우면
                answer += s[i];
            }
        }
    }
    cout << answer;
}

/*
어떻게 해야 작은 수를 만들 수 있을까??
0은 최대한 앞에 오게하고 1은 최대한 뒤에가게 하려면
0은 과반수 전에는 다 넣고, 1은 과반수이상 버리기 전엔 계속 버린다.
0은 최대한 빨리 넣고 1은 최대한 늦게 넣는다.
*/