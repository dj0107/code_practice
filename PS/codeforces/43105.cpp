#include <string>
#include <vector>

using namespace std;

int solution(vector<vector<int>> triangle) {
    int answer = 0;
    int height = triangle.size();
    vector<vector<int>> dp(height, vector<int>(height, 0));
    dp[0][0] = triangle[0][0];
    for (int h = 1; h < height; h++) {
        for (int w = 0; w <= h; w++) {
            int left_sum = 0, right_sum = 0;
            if (w > 0) {
                left_sum = dp[h-1][w-1] + triangle[h][w];
            }
            if (w < h) {
                right_sum = dp[h-1][w] + triangle[h][w];
            }
            dp[h][w] = max(left_sum, right_sum);

        }
    }

    for (int w=0; w<height; w++) {
        answer = max(answer, dp[height-1][w]);
    }
    return answer;
}