#include <iostream>
#include <vector>
using namespace std;
int main() {

    vector<int> numbers;
    int n;
    cout<<"Enter numbers: ";
    while (true) {
        cin>>n;
        if (n<0) {
            break;
        }
        numbers.push_back(n);
    }
    int even=0, odd=0;
    for (int i=0; i<numbers.size(); i++) {
        if (numbers[i]%2==0) {
            even++;
        }
        else {
            odd++;
        }
    }
    cout<<"Even= "<<even<<endl;
    cout<<"Odd= "<<odd<<endl;
    return 0;
}
