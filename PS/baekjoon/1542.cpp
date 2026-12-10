// SOLVED
#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<string> dumb_split(string s) {
    vector<string> words;
    int n = s.size();
    int word_start = 0;
    for (int i=0; i<n; i++) {
        if (s[i] == '+' || s[i] == '-') {
            string word = s.substr(word_start, i-word_start);
            words.push_back(word);
            words.push_back(string(1, s[i]));
            word_start = i + 1;
            
        }
    }
    words.push_back(s.substr(word_start));
    return words;
}

int main() {
    string s;
    cin >> s;
    vector<string> words = dumb_split(s);
    int n = words.size(); 
    // - 출현 위치 찾기
    int minus_pos = n+1;
    for (int i=1; i<n; i += 2) {
        if (words[i] == "-") {
            minus_pos = i;
            break;
        }
    }
    int sum = 0;
    // minus pos 이전까지는 더하다가 뒤부터는 빼기
    for (int i=0; i<n; i+=2) {
        if (i < minus_pos) {
            sum += stoi(words[i]);
        } else {
            sum -= stoi(words[i]);
        }
    }
    cout << sum << endl;
}