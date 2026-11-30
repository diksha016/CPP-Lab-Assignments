#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int nums[] = {2, 3, 2, 4, 3, 2};
    int n = 6;

    unordered_map<int, int> freq;

    for (int i = 0; i < n; i++) {
        freq[nums[i]]++;
    }

    cout << "Frequency of elements:" << endl;

    for (auto x : freq) {
        cout << x.first << " -> "
             << x.second << " times" << endl;
    }

    return 0;
}