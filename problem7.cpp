#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    int max=v[0], index=0;
    for (int i = 1; i < n; i++) {
        if (v[i] > max) {
            max = v[i];
            index = i;
        }
    }
    cout<<"Index: "<<index<<endl;
    return 0;
    }