#include<string>
#include <vector>
#include <iostream>

using namespace std;

bool solution(string s)
{
    bool answer = true;
    vector<char> stack;
    for (int i=0; i< s.size(); i++) {
        if (s[i] == '(') stack.push_back('(');
        else {
            if (stack.empty()) {
                answer = false;
                break;
            }
            stack.pop_back();
            
        }
    }
    if (!stack.empty()) answer = false;

    return answer;
}