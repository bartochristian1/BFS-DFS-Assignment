#include <iostream>
using namespace std;

int graph[4][4] = {
    {0, 1, 1, 0},
    {1, 0, 0, 1},
    {1, 0, 0, 1},
    {0, 1, 1, 0}
};

bool visited[4] = {false};

void DFS(int n) {
    visited[n] = true;
    cout << n << " ";

    for (int i = 0; i < 4; i++) {
        if (graph[n][i] == 1 && !visited[i]) {
            DFS(i);
        }
    }
}

int main() {
    DFS(0);
    return 0;
}
