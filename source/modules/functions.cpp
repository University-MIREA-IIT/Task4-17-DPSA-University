#include "../../include/functions.h"

pair<vector <int>, pair<int, int>> delOtherMetod(vector <int> x, int n, int key) {
    int comparisons = 0, moves = 0, j = 0;

    for (int i = 0; i < n; i++) {
        comparisons++;
        if (x[i] != key) {
            x[j] = x[i];
            j++;
            moves++;
        }
    }

    x.resize(j);

    return {x, {comparisons, moves}};
}

int GenerationInRange(int min, int max) {
    return min + rand() % (max - min + 1);
}

vector<int> RandomVectorInRange(int len, int min, int max) {
    vector <int> x;

    for (int i = 0; i < len; i++) {
        x.push_back(GenerationInRange(min, max));
    }

    return x;
}

pair<int, pair<int, int>> findRowWithLongestSeries(vector<vector<int>> matrix) {
    if (matrix.empty()) return {-1, {0, 0}};

    int comparisons = 0, moves = 0;

    int max_length = 0;
    int row_number = 0;

    for (int i = 0; i < matrix.size(); ++i) {
        comparisons++;
        int current_length = 1;
        for (int j = 1; j < matrix[i].size(); ++j) {
            comparisons++;
            if (matrix[i][j] == matrix[i][j - 1]) {
                current_length++;
            } else {
                if (current_length > max_length) {
                    max_length = current_length;
                    row_number = i;
                }
                current_length = 1;
                moves += 2;
            }
            comparisons++;
        }
        if (current_length > max_length) {
            max_length = current_length;
            row_number = i;
            moves += 2;
        }
        comparisons++;
    }

    return {row_number, {comparisons, moves}};
}

vector <vector <int>> RandomVector2x2InRange(int m, int n, int min, int max) {
    vector <vector <int>> x(m);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            x[i].push_back(GenerationInRange(min, max));
        }
    }

    return x;
}