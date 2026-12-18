// SOLVED
#include <iostream>
#include <vector>
using namespace std;

bool check(int n, int l) {
    double tmp = (double)n / l - (n / l) - 0.5;
    if (tmp < -0.0000001 || tmp > 0.0000001) return false;
    return true;
}

int main() {
    int n, l;
    cin >> n >> l;
    bool found = false;
    vector<int> arr;
    for (; l <= 100; l++) {
        // 1. l이 홀수인 경우: 나누어떨어지고 최소값이 0 이상이어야 함
        if (l % 2 == 1) {
            if (n % l != 0 || (n / l) - (l / 2) < 0) continue;
            // 이제 구하기
            int first_val = (n / l) - (l / 2);
            for (int i=0; i<l; i++) {
                arr.push_back(first_val + i);
            }
            break;
        } else { // 2. l이 짝수인 경우: 몫이 x.5 이고 최소값이 0 이상이어야 함
            if (!check(n, l) || (n / l) - (l / 2) + 1 < 0) continue;
            int first_val = (n / l) - (l / 2) + 1;
            for (int i=0; i<l; i++) {
                arr.push_back(first_val + i);
            }
            break;
        }
    }

    for (int i=0; i<arr.size(); i++) {
        cout << arr[i] << " ";
    }
    if (arr.empty()) {cout << -1;}
}