#ifndef TASK4_17_DPSA_UNIVERSITY_FUNCTIONS_H
#define TASK4_17_DPSA_UNIVERSITY_FUNCTIONS_H

#include <iostream>
#include <vector>
#include <ctime>

using namespace std;

pair<vector <int>, pair<int, int>> delOtherMetod(vector <int> x, int n, int key);

int GenerationInRange(int min, int max);

vector<int> RandomVectorInRange(int len, int min, int max);

pair<int, pair<int, int>> findRowWithLongestSeries(vector<vector<int>> matrix);

vector <vector <int>> RandomVector2x2InRange(int m, int n, int min, int max);

#endif //TASK4_17_DPSA_UNIVERSITY_FUNCTIONS_H
