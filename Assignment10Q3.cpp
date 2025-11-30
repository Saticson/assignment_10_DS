#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

unordered_map<int,int> frequency(const vector<int>& nums) {
    unordered_map<int,int> mp;
    for (int x : nums)
        mp[x]++;
    return mp;
}

int main() {
    vector<int> nums = {2, 3, 2, 4, 3, 2};

    cout << "Frequencies:\n";
    unordered_map<int,int> mp = frequency(nums);

    for (auto &p : mp)
        cout << p.first << " → " << p.second << " times\n";

    return 0;
}
