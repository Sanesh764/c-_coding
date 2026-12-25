#include <iostream>
#include <vector>
#include <queue>
#include <climits> // INT_MAX ke liye
using namespace std;

class Solution {
public:
    void wallsAndGates(vector<vector<int>>& rooms) {
        if (rooms.empty() || rooms[0].empty()) return;

        int rows = rooms.size();
        int cols = rooms[0].size();
        queue<pair<int, int>> q;

        // 1. Saare Gates (0) ko queue mein daalo
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (rooms[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }
        int dRow[] = {0, 0, -1, 1};
        int dCol[] = {1, -1, 0, 0};

        // 2. Multi-source BFS chalao
        while (!q.empty()) {
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for (int k = 0; k < 4; k++) {
                int nr = r + dRow[k];
                int nc = c + dCol[k];

                // Agar valid empty room (INT_MAX) hai, toh distance update karo
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && rooms[nr][nc] == INT_MAX) {
                    rooms[nr][nc] = rooms[r][c] + 1;
                    q.push({nr, nc});
                }
            }
        }
    }
};

int main() {
    Solution sol;
    int INF = INT_MAX;
    vector<vector<int>> rooms = {
        {INF,  -1,   0, INF},
        {INF, INF, INF,  -1},
        {INF,  -1, INF,  -1},
        {  0,  -1, INF, INF}
    };

    sol.wallsAndGates(rooms);

    // Output print karo
    for (auto& row : rooms) {
        for (int val : row) {
            if (val == INF) cout << "INF ";
            else cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}
