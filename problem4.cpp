#include <iostream>
#include <vector>


using namespace std;

int main() {
    int count;
    int uniques=0;
    cin >> count;
    vector <int> numbers(count);
    for (int i = 0; i < count; i++) {
        cin >> numbers[i];
    }
    for (int i = 0; i < count; i++) {
        int checker = 1;
        for (int j = 0; j < count; j++) {
            if (i != j && numbers[i]==numbers[j]) {
                checker=0;
                break;
            }
        }
        if (checker==1) {
            uniques++;
        }
    }
    cout << "The number of unique elements is: " << uniques;
    return 0;
}