#include <iostream>
using namespace std;

int main()
 {
    const int n = 10;
    int arr[n];
    int sum = 0, max, min;
    cout << "Enter 10 numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    if (i == 0) {
            max = min = arr[i];
        } else {
            if (arr[i] > max) max = arr[i];
            if (arr[i] < min) min = arr[i];
        }
    }
    float average = sum / 10.0;
    cout << "Average: " << average << endl;
    cout << "Maximum: " << max << endl;
    cout << "Minimum: " << min << endl;

    return 0;
}
