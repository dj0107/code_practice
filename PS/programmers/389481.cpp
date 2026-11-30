#include <string>
#include <algorithm>
#include <vector>

using namespace std;

long long get_order(string a) {
    long long ret = 0;
    // 소문자 a의 int값은 97
    int len = a.size();
    for (int i = 0; i < len; i++) {
        ret *= 26;
        ret += (long long)a[i] - 96;
    }
    return ret;
}

string solution(long long n, vector<string> bans) {
    string answer = "";

    // 1. bans 정렬하기
    sort(bans.begin(), bans.end(), [](string a, string b) {
        if (a.size() > b.size()) return false;
        else if (a.size() < b.size()) return true;
        else {
            return a < b;
        }
    });

    // 2. bans의 각 원소를 하나씩 전진하면서 n (+ a) 이전이면 n에 1 더해주기
    for (int i=0; i<bans.size(); i++) {
        if (get_order(bans[i]) <= n) {
            n++;
        }
    }

    // 3. 최종 갱신된 n에 해당하는 사전 속 문자열 찾기
    


    return answer;
}