#include <string>
#include <vector>
#include <unordered_map>
// #include <algorithm>

using namespace std;
/**
 * 현 시점에서의 다음 작업 고르기
 * picked에 삽입도 하기
 */
int pick_best(vector<vector<int>> jobs, int now, unordered_map<int, int>& picked) {
    int n = jobs.size();
    int best_prio = 0;
    int pick = -1;
    for (int i=0; i<n; i++) {
        if (picked.find(i) != picked.end() || jobs[i][0] > now) continue;
        int prio = i + 1000 * jobs[i][0] + 1000 * 1000 * (1000 - jobs[i][1]);
        if (prio > best_prio) {
            best_prio = prio;
            pick = i;
        }
    }
    if (pick != -1) picked[pick] = 1;
    return pick;
}

int solution(vector<vector<int>> jobs) {
    int answer = 0;
    unordered_map<int, int> picked;
    int now = 0;
    // 우선순위: 소요시간 짧기, 요청 시점 빠르기, 작업 번호 낮기
    while (picked.size() < jobs.size()) {
        // 1. 현재 시간에서 작업 뽑기
        int pick = pick_best(jobs, now, picked);
        if (pick == -1) {
            now++;
            continue;
        }
        // 2. 그 작업의 마무리 시간으로 점프
        now += jobs[pick][1];
        // 3. 완료 처리: 완료 시간 answer에 가산
        answer += now - jobs[pick][0];

    }
    answer = answer / jobs.size();
    return answer;
}

int main() {
    vector<vector<int>> jobs = {{1, 4}, {7, 9}, {1000, 3}};
    solution(jobs);
}