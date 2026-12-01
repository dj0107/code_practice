// SOLVED
#include <string>
#include <vector>
#include <set>

using namespace std;

vector<int> solution(vector<string> operations) {
    

    multiset<int> ms;
    for (int i=0; i<operations.size(); i++) {
        // 1. parse string
        char operation = operations[i][0];
        int num = stoi(operations[i].substr(2));
        // 2. insert / delete 분기
        if (operation == 'I') { // insert
            ms.insert(num);
        } else { // delete
            if (ms.empty()) continue; // 비었는데 삭제하라 하는건 무시
            if (num == 1) { // 최댓값 삭제
                ms.erase(*prev(ms.end()));
            } else {
                ms.erase(ms.begin());
            }
        }
    }
    vector<int> answer;
    if (ms.empty()) {
        answer.push_back(0);
        answer.push_back(0);
    } else {
        answer.push_back(*prev(ms.end()));
        answer.push_back(*ms.begin());
    }
    return answer;
}