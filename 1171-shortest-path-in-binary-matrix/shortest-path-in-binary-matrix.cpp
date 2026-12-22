#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();

        if (grid[0][0] != 0 || grid[n - 1][n - 1] != 0) {
            return -1;
        }

        queue<pair<int, int>> q;
        q.push({0, 0});
        grid[0][0] = 1;  // Mark visited

        int directions[8][2] = {
            {-1, -1}, {-1, 0}, {-1, 1},
            { 0, -1},           { 0, 1},
            { 1, -1}, { 1, 0}, { 1, 1}
        };

        int pathLength = 1;

        while (!q.empty()) {
            int levelSize = q.size();

            while (levelSize--) {
                auto [row, col] = q.front();
                q.pop();

                if (row == n - 1 && col == n - 1) {
                    return pathLength;
                }

                for (auto& direction : directions) {
                    int nextRow = row + direction[0];
                    int nextCol = col + direction[1];

                    if (nextRow >= 0 && nextRow < n &&
                        nextCol >= 0 && nextCol < n &&
                        grid[nextRow][nextCol] == 0) {
                        grid[nextRow][nextCol] = 1;  // Mark visited
                        q.push({nextRow, nextCol});
                    }
                }
            }

            ++pathLength;
        }

        return -1;
    }
};