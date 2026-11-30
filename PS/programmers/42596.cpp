#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> progresses, vector<int> speeds) {
    vector<int> answer;
    int currdate = -1;
    // 개발완료일 계산
    for (int i=0; i<progresses.size(); i++) {
        int date = (100 - progresses[i] + speeds[i] - 1) / speeds[i];
        if (date > currdate) {
            answer.push_back(1);
            currdate = date;
        } else {
            answer.back() += 1;
        }
    }
    return answer;
}