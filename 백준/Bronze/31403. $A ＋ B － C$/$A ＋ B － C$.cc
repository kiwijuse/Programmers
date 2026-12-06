#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
vector<long long> t;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int a, b, c;
    cin >> a >> b >> c;
    cout << a + b - c << '\n';
    string d = to_string(a) + to_string(b);
    cout << stoi(d) - c;
}