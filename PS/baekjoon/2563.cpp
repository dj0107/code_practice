// SOLVED
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> board(100, vector<int>(100, 0));
    for (int i=0; i<n; i++) {
        int leftpad, bottompad;
        cin >> leftpad >> bottompad;
        for (int x=leftpad; x<leftpad+10; x++) {
            for (int y=bottompad; y<bottompad+10; y++) {
                board[x][y] = 1;
            }
        }
    }
    // 세기
    int answer = 0;
    for (int x=0; x<100; x++) {
        for (int y=0; y<100; y++) {
            answer += board[x][y];
        }
    }
    cout << answer;
}