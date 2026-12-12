#include <string>
#include <algorithm>
#include <vector>

using namespace std;

int solution(int n, vector<int> lost, vector<int> reserve) {
    int answer = 0;
    sort(lost.begin(), lost.end());
    sort(reserve.begin(), reserve.end());
    // reserve랑 lost match되는거 없애기
    for (int i=0; i<reserve.size(); i++) {
        auto pos = find(lost.begin(), lost.end(), reserve[i]);
        if (pos != lost.end()) {
            *pos = -1;
            reserve[i] = -1;
        }
    }

    for (int i=0; i<lost.size(); i++) {
        if (lost[i] == -1) continue;
        // 1 낮은거 먼저 찾기
        auto pos = find(reserve.begin(), reserve.end(), lost[i] - 1);
        if (pos != reserve.end()) {
            lost[i] = -1;
            *pos = -1;
            continue;
        }
        pos = find(reserve.begin(), reserve.end(), lost[i] + 1);
        if (pos != reserve.end()) {
            lost[i] = -1;
            *pos = -1;
            continue;
        }
    }
    answer = n;
    for (int i=0; i<lost.size(); i++) {
        if (lost[i] != -1) answer--;
    }
    return answer;
}