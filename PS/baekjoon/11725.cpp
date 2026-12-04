// SOLVED
#include <iostream>
#include <vector>
#include <unordered_map>
#include <deque>
using namespace std;



int main() {

    ios::sync_with_stdio(false); 
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<unordered_map<int, int>> graph(n+1);
    for (int i=0; i < n-1; i++) {
        int node1, node2;
        cin >> node1 >> node2;
        graph[node1][node2] = 1;
        graph[node2][node1] = 1;
    }
    vector<int> parents(n+1, 0);

    deque<int> dq;
    // 1. 루트 노드 삽입
    dq.push_back(1);
    // BFS로 연결된 노드를 계속 삽입
    while (!dq.empty()) {
        int curr_node = dq.front();
        dq.pop_front();        
        // 연결된 노드들을 보면서 자식 노드의 부모를 추가
        for (const auto& [key, val] : graph[curr_node]) {
            if (parents[key] != 0 || key == 1) continue;
            parents[key] = curr_node;
            dq.push_back(key);
        }

    }
    for (int i=2; i<=n; i++) {
        cout << parents[i] << "\n";
    }
}