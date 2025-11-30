#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

vector<int> commonElements(const vector<int>& A, const vector<int>& B) {
    unordered_set<int> s(A.begin(), A.end());
    vector<int> result;

    for (int x : B)
        if (s.count(x))
            result.push_back(x);

    return result;
}

int main() {
    vector<int> A = {1, 2, 3, 4};
    vector<int> B = {3, 4, 5, 6};

    cout << "Common Elements: ";
    vector<int> out = commonElements(A, B);

    for (int x : out) cout << x << " ";
    cout << "\n";

    return 0;
}
