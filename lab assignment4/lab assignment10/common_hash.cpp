#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int A[] = {1, 2, 3, 4};
    int B[] = {3, 4, 5, 6};

    unordered_set<int> s;

    for (int x : A)
        s.insert(x);

    cout << "Common elements: ";

    for (int x : B) {
        if (s.find(x) != s.end()) {
            cout << x << " ";
            s.erase(x);
        }
    }

    return 0;
}