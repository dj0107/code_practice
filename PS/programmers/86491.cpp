// SOLVED
#include <string>
#include <vector>

using namespace std;

int solution(vector<vector<int>> sizes) {
    int answer = 0;
    int max_x = max(sizes[0][0], sizes[0][1]);
    int max_y = min(sizes[0][0], sizes[0][1]);
    for (int i=1; i<sizes.size(); i++) {
        int x = max(sizes[i][0], sizes[i][1]);
        int y = min(sizes[i][0], sizes[i][1]);
        max_x = max(max_x, x);
        max_y = max(max_y, y);
    }
    answer = max_x * max_y;

    return answer;
}