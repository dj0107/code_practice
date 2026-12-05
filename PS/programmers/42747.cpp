// SOLVED
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int solution(vector<int> citations) {
    int answer = 0;
    sort(citations.begin(), citations.end());
    int n = citations.size();
    for (int h=1000; h >= 0; h--) {
        int citated = 0;
        for (int i=0; i<n; i++) {
            if (citations[i] >= h) citated++;
        }
        if (citated >= h) {
            answer = h;
            break;
        }
    }
    return answer;
}