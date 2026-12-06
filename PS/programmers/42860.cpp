// SOLVED
#include <string>
#include <vector>
#include <iostream>

using namespace std;

int try_solution(string name, int pos, bool is_right) {
    int answer = pos;
    int n = name.size();
    answer = min(answer, n - answer);
    string fin = string(n, 'A');

    while (name != fin) {
        // 1. 일단 자기 위치에서 A로 전환하기
        // ABCDEFG/HIJKLMN/OPQRSTU/VWXYZ // 중간값은 14...
        int dist = name[pos] - 'A';
        dist = dist > 13 ? 26 - dist : dist; 
        answer += dist;
        name[pos] = 'A';
        if (name == fin) break;
        // 2. is_right에 따라 우 또는 좌로 이동
        if (is_right) {
            pos++;
            if (pos == n) pos = 0;
            answer++;
        } else {
            pos--;
            if (pos == -1) pos = n-1;
            answer++;
        }
    }
    return answer;
}

int solution(string name) {

    int n = name.size();
    int answer = 9999999;
    for (int i=0; i<n; i++) {
        answer = min(answer, try_solution(name, i, true));
        answer = min(answer, try_solution(name, i, false));

    }
    return answer;
}

int main() {
    cout << solution(string("BBBBAAAABA"));
}