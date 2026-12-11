// SOLVED
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> cards;
    for (int i=0; i<n; i++) {
        int num;
        cin >> num;
        cards.push_back(num);
    }
    int m;
    cin >> m;
    vector<int> queries;
    for (int i=0; i<m; i++) {
        int num;
        cin >> num;
        queries.push_back(num);
    }
    // 1. cards를 오름차순으로 sort
    sort(cards.begin(), cards.end());
    // 2. queries를 순회하며 Binary search
    vector<bool> exists;
    for (int i=0; i<m; i++) {
        exists.push_back(binary_search(cards.begin(), cards.end(), queries[i]));
    }
    for (int i=0; i<m; i++) {
        if (exists[i] == true) cout << 1 << " ";
        else cout << 0 << " ";
    }
}