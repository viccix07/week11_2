#include <iostream>
#include <vector>


using namespace std;

int main() {
    int count;
    cin >> count;
    int checker;
    int sum1 = 0;
    int sum2 = 0;
    int sum3 = 0;
    int arr[count][count];
    for (int i = 0; i < count; i++) {
        for (int j = 0; j < count; j++) {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < count; i++) {
        for (int j = 0; j < count; j++) {
            sum1 += arr[i][j];
            sum2 += arr[j][i];
            sum3 += arr[j][j];
        }
        if (sum1 == sum2 && sum2 == sum3) {
            checker = 1;
        }
        else {
            checker = 0;
            break;
        }

    }
    if (checker) {
        cout << "OK" << endl;
    }
    else {
        cout << "NO" << endl;
    }
    return 0;
}