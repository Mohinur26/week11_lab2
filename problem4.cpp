#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    vector<int> numbers(n);
    int count=0;
    for (int i=0; i<n; i++) {
        cin>>numbers[i];
        }
    int unique = 0;
    for (int i = 0; i < n; i++) {
        bool duplicate = false;
        for (int j = 0; j < i; j++) {
            if (numbers[i] == numbers[j]) {
                duplicate = true;
                break;
            }
        }
        if (!duplicate) {
            unique++;
        }
    }
    cout<<"Unique = "<<unique;
    return 0;
}
