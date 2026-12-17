// SOLVED
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> stds(n, vector<int>(5, 0));
    for (int i=0; i<n; i++) {
        cin >> stds[i][0] >> stds[i][1] >> stds[i][2] >> stds[i][3] >> stds[i][4];
    }
    vector<unordered_map<int, bool>> relationship(n);
    for (int grade = 0; grade < 5; grade++) {
        for (int std1 = 0; std1 < n; std1++) {
            // check same stds
            for (int std2=0; std2<std1; std2++) {
                if (stds[std1][grade] == stds[std2][grade]) {
                    relationship[std1][std2] = true;
                    relationship[std2][std1] = true;
                }
            }
        }
    }
    // iterate relationship
    int ans = 0;
    for (int i=1; i<n; i++) {
        if (relationship[i].size() > relationship[ans].size()) {
            ans = i;
        }
    }
    cout << ans+1;
}