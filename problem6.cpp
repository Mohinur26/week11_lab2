#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout<<"enter the number of elements: ";
    cin>>n;
    vector<int> numbers(n);
    for (int i=0; i<n; i++) {
        cin>>numbers[i];
        }
    bool isSorted = true;
    for (int i=0; i<n-1; i++) {
        if (numbers[i] > numbers[i+1]) {
            isSorted = false;
        }
    }
        if (isSorted) {
            cout<<"Sorted"<<endl;
        }
        else {
            cout<<"Not Sorted"<<endl;
        }
    return 0;
}