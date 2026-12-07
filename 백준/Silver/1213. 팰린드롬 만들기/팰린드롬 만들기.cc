#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
vector<long long> t = {};
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;
    string start = "";
    string mid = "";
    string end = "";
    t.resize(256);
    for(int i=0;i<s.length();i++){
        t[s[i]]++;
    }
    int holsu = 0;
    for (int i = 0; i < 256; i++) {
        for (int j = 0; j < t[i] / 2; j++) {
            start += (char)i;
            end += (char)i;
        }
        if (t[i] % 2 == 1) { holsu++; mid += (char)i; }
    }
    if (holsu > 1)cout << "I'm Sorry Hansoo";
    else {
        reverse(end.begin(), end.end());
        cout << start + mid + end;
    }
}