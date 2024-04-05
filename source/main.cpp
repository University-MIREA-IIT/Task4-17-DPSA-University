#include "../include/functions.h"

int main() {
    srand(time(NULL));

//    vector<int> x1 = RandomVectorInRange(10, 1, 100);
//
//    pair<vector <int>, pair<int, int>> result1 = delOtherMetod(x1, x1.size(), GenerationInRange(1, 100));
//
//    cout<<"Result for 10 elements in array:";
//    for (int element : result1.first) {
//        cout<<" "<<element;
//    }
//    cout<<endl<<"Comparisons count: "<<result1.second.first<<endl<<"Moves count: "<<result1.second.second<<endl;

//    vector<int> x2 = RandomVectorInRange(100, 1, 100);
//
//    pair<vector <int>, pair<int, int>> result2 = delOtherMetod(x2, x2.size(), 73);
//
//    cout<<"Result for 100 elements in array:";
//    for (int element : result2.first) {
//        cout<<" "<<element;
//    }
//    cout<<endl<<"Comparisons count: "<<result2.second.first<<endl<<"Moves count: "<<result2.second.second<<endl;

//    vector<int> x1 = {10, 10, 10, 10, 10};
//
//    pair<vector <int>, pair<int, int>> result1 = delOtherMetod(x1, x1.size(), 10);
//
//    cout<<"Result:";
//    for (int element : result1.first) {
//        cout<<" "<<element;
//    }
//    cout<<endl<<"Comparisons count: "<<result1.second.first<<endl<<"Moves count: "<<result1.second.second<<endl;

//    vector<int> x1 = RandomVectorInRange(10, 1, 10);
//
//    pair<vector <int>, pair<int, int>> result1 = delOtherMetod(x1, x1.size(), -1);
//
//    cout<<"Result:";
//    for (int element : result1.first) {
//        cout<<" "<<element;
//    }
//    cout<<endl<<"Comparisons count: "<<result1.second.first<<endl<<"Moves count: "<<result1.second.second<<endl;

    vector<vector<int>> matrix = RandomVector2x2InRange(100, 100, 1, 100);

    //vector<vector<int>> matrix = { {1}, {1}, {1}, {1}, {1} };

    //vector<vector<int>> matrix = { {1}, {2}, {3}, {4}, {5} };

    auto result = findRowWithLongestSeries(matrix);

    cout<<"Result: "<<result.first;
    cout<<endl<<"Comparisons count: "<<result.second.first<<endl<<"Moves count: "<<result.second.second<<endl;
}
