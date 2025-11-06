#include <iostream>
#include <vector>

using namespace std;

int main() {
    int odds=0, evens=0;
    vector <int> numbers;
    int i=0;
    while (i>=0) {
        cin >> i;
        numbers.push_back(i);
        if (i>0) {
            if (i%2==0) {
                evens++;
            }
            else {
                odds++;
            }
        }
    }
    cout << "Even=" <<evens << endl;
    cout << "Odd=" <<odds << endl;
    return 0;
}