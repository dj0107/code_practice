//SOLVED
#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> prices) {
    vector<int> answer(prices.size(), 0);
    vector<int> stack; // 값
    vector<int> order; // 순서
    for (int i=0; i<prices.size(); i++) {
        // 비었거나 스택 톱 이상이면 그냥 넣기
        if (stack.empty() || stack.back() <= prices[i]) {
            stack.push_back(prices[i]);
            order.push_back(i);
        }
        // 아닐 경우, 크거나 같을때까지 빼기
        else {
            while (!stack.empty() && stack.back() > prices[i]) {
                stack.pop_back();
                answer[order.back()] = i - order.back();
                order.pop_back();
            }
            // 빼고 나서 넣기
            stack.push_back(prices[i]);
            order.push_back(i);
        }
    }
    // 스택에 남은 값들 정리
    while (!order.empty()) {
        answer[order.back()] = prices.size() - order.back() - 1;
        order.pop_back();
    }

    return answer;
}

int main() {
    vector<int> prices = {1, 2, 3, 2, 3};
    solution(prices);
}