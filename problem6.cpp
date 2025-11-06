#include <iostream>
#include <vector>


using namespace std;

int main() {
    int count;
    int r;
    cin >> count;
    vector <int> numbers(count);
    for (int i = 0; i < count; i++) {
        cin >> numbers[i];
    }
    for (int i = 0; i < count-1; i++) {
        if (numbers[i]>numbers[i+1]) {
            r=0;
            break;
        }
        else {
            r=1;
        }
    }
    if (numbers[count-1] < numbers[count-2]) {
        r=0;
    }
    if (r==0) {
        cout << "Not sorted"<< endl;
    }
    else {
        cout << "Sorted"<< endl;
    }
    return 0;
}