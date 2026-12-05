// SOLVED
#include <string>
#include <vector>

using namespace std;

int solution(vector<vector<int>> info, int n, int m) {
    int answer = -1;
    int k = info.size();
    vector<vector<int>> dp(n, vector<int>(k+1, 0));
    // dp: 2차원 배열, x축은 A 점수, y축은 어디까지 훔치는지, 값은 B 점수
    
    // dp[0][...] 모조리 채우기
    for (int i=1; i<k+1; i++) {
        dp[0][i] = dp[0][i-1] + info[i-1][1];
    }

    for (int i=1; i<n; i++) { // x축
        for (int j=1; j<=k; j++) { // y축
            dp[i][j] = dp[i-1][j]; // 기본값: 위쪽 1칸에서 가져오기
            int ascore = info[j-1][0], bscore = info[j-1][1];
            if (i - ascore >= 0) { // 이번 거를 A가 훔치는 경우
                dp[i][j] = min(dp[i][j], dp[i-ascore][j-1]);
            }
            // 이번 거를 B가 훔치는 경우
            dp[i][j] = min(dp[i][j], dp[i][j-1] + bscore);
        }
    }
    // 이제 dp[n-1][k]가 정답
    for (int i=0; i<n; i++) {
        if (dp[i][k] < m) {
            answer = i;
            break;
        }
    }
    return answer;
}

int main() {
    vector<vector<int>> info = {{1,2}, {2,3}, {2,1}};
    int n = 4, m = 4;
    solution(info, n ,m);
}