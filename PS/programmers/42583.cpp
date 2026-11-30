#include <string>
#include <vector>
#include <deque>

using namespace std;

int solution(int bridge_length, int weight, vector<int> truck_weights) {
    int answer = 0; deque<int> dq; // 나가는 시간 저장하기
    int curr_time = 1; int curr_weight = 0;
    int pending = 0; int finished = -1; // 들어가려는 트럭, 마지막으로 나간 트럭
    int truck_num = truck_weights.size();
    while (finished < truck_num) {
        // 끝까지 도달한 트럭 내보내기
        if (dq.front() == curr_time) {
            dq.pop_front();
            finished++; 
            curr_weight -= truck_weights[finished];
        }
        // 마지막 트럭이 나갔다면 끝
        if (finished == truck_weights.size() - 1) {
            break;
        }

        // 브릿지 길이에 여유가 있고 무게가 된다면 큐에 추가
        if (dq.size() < bridge_length && truck_weights[pending] + curr_weight <= weight) {
            dq.push_back(curr_time + bridge_length);
            curr_weight += truck_weights[pending];
            pending++;
        }
        // 또 다음 거를 넣을 수 있다면 1초만 진행시키고, 아니면 기다려야 하므로 다음 out 때까지 점프
        if (dq.size() < bridge_length && truck_weights[pending] + curr_weight <= weight) {
            curr_time++;
        } else {
            curr_time = dq.front();
        }
    }
    answer = curr_time;
    return answer;
}