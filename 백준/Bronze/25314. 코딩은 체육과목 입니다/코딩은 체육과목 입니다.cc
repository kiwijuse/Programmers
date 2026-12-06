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
    cin >> a;
    string b = "";
    for (int i = 0; i * 4 < a; i++) {
        b += "long ";
    }
    cout << b << "int";
}