#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    vector<int> numbers(n);
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    vector<int> uniqueNumbers;

    for (int i = 0; i < n; i++) {
        bool found = false;
        for (int j = 0; j < uniqueNumbers.size(); j++) {
            if (numbers[i] == uniqueNumbers[j]) {
                found = true;
                break;
            }
        }
        if (!found) {
            uniqueNumbers.push_back(numbers[i]);
        }
    }

    for (int i = 0; i < uniqueNumbers.size(); i++) {
        cout << uniqueNumbers[i] << " ";
    }

    return 0;
}
