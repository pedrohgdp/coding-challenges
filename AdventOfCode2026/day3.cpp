#include <bits/stdc++.h>
using namespace std;

int countSquares(const vector<string>& entry) {
    int height = entry.size();
    int width = entry[0].size();

    int total = 0;

    for (int y0 = 0; y0 < height; y0++) {
        for (int x0 = 0; x0 < width; x0++) {

            if (entry[y0][x0] != '#')
                continue;

            for (int y1 = 0; y1 < height; y1++) {
                for (int x1 = 0; x1 < width; x1++) {

                    if (entry[y1][x1] != '#')
                        continue;

                    int dy = y1 - y0;
                    int dx = x1 - x0;

                    if (dy == 0 && dx == 0)
                        continue;

                    int y2 = y1 - dx;
                    int x2 = x1 + dy;

                    int y3 = y0 - dx;
                    int x3 = x0 + dy;

                    if (y2 < 0 || y2 >= height || x2 < 0 || x2 >= width || y3 < 0 || y3 >= height | x3 < 0 || x3 >= width) continue;

                    if (entry[y2][x2] == '#' && entry[y3][x3] == '#') {
                        total++;
                    }
                }
            }
        }
    }

    return total / 4;
}

int main() {
    vector<string> entry;
    string line;

    while (cin >> line) {
        entry.push_back(line);
    }

    cout << countSquares(entry) << endl;

    return 0;
}
