#include <string>
#include <vector>
#include <deque>

using namespace std;

int solution(vector<int> priorities, int location) {
    int answer = 0;
    deque<int> dq;
    for (int i=0; i<priorities.size(); i++) {
        dq.push_back(priorities[i]);
    }
    while (true) {
        // 하나를 빼기 (location이 1 줄어듬)
        int front = dq.front();
        dq.pop_front();
        location--;
        // 그거보다 우선순위 높은 애가 있나 검사
        bool hp = true;
        for (int i=0; i<dq.size(); i++) {
            if (dq[i] > front) {
                hp = false;
                break;
            }
        }
        // 있을 경우, 뒤에 다시 넣기
        // 이 때 location = -1이었을 경우 큐 원소 개수로 location 재설정
        if (hp == false) {
            dq.push_back(front);
            if (location == -1) {
                location = dq.size() - 1;
            }
        }
        // 없을 경우, 완전히 제거
        // 이 때 location = -1이었을 경우 끝났으므로 빠져나옴
        else if (location == -1) {
            break;
        }
    }
    // 이제 location에 해당하는 원소가 갓 빠져나온 상태
    answer = priorities.size() - dq.size();
    return answer;
}