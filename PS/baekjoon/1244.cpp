// SOLVED
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> swi(n+1);
    for (int i=1; i<=n; i++) {
        cin >> swi[i];
    }
    int k;
    cin >> k;
    for (int i=0; i<k; i++) {
        int gender, num;
        cin >> gender >> num;
        if (gender == 1) { // 남학생
            for (int j=num; j<=n; j+=num) {
                swi[j] = (swi[j]+1) % 2; // 1이면 0, 0이면 1
            }
        } else { // 여학생
            swi[num] = (swi[num]+1) % 2; 
            for (int j=1;;j++) {
                if (num - j == 0 || num + j == n+1 || swi[num-j] != swi[num+j]) break;
                swi[num-j] = (swi[num-j]+1) % 2; 
                swi[num+j] = (swi[num+j]+1) % 2; 
            }
        }
    }
    for (int i=1; i<=n; i++) {
        cout << swi[i] << " ";
        if (i % 20 == 0) cout << "\n";
    }
}