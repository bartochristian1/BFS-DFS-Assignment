#include <iostream>
#include <queue>
using namespace std;

int main() {
    int graph[4][4] = {
        {0, 1, 1, 0},
        {1, 0, 0, 1},
        {1, 0, 0, 1},
        {0, 1, 1, 0}
    };

    bool visited[4] = {false};
    queue<int> q;

    q.push(0);
    visited[0] = true;

    while (!q.empty()) {
        int n = q.front();
        q.pop();

        cout << n << " ";

        for (int i = 0; i < 4; i++) {
            if (graph[n][i] == 1 && !visited[i]) {
                visited[i] = true;
                q.push(i);
            }
        }
    }

    return 0;
}
