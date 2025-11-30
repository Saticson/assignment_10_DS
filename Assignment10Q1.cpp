#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

bool containsDuplicate(const vector<int>& nums) {
    unordered_set<int> s;
    for (int x : nums) {
        if (s.count(x)) 
            return true; 
        s.insert(x);
    }
    return false;
}

int main() {
    vector<int> nums = {1, 2, 3, 1};

    cout << "Array: ";
    for (int x : nums) cout << x << " ";

    cout << "\nContains duplicate? ";
    cout << (containsDuplicate(nums) ? "true" : "false") << "\n";

    return 0;
}
