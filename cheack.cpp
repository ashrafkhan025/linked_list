#include<iostream>
using namespace std;

bool splitarray(int arr[], int n) {
    int totalSum = 0;

    // Calculate total sum once
    for (int i = 0; i < n; i++) {
        totalSum += arr[i];
    }

    int leftSum = 0;

    // Traverse the array and check for a split point
    for (int i = 0; i < n - 1; i++) {
        leftSum += arr[i];
        int rightSum = totalSum - leftSum;

        if (leftSum == rightSum) {
            return true;  // Split point found
        }
    }

    return false;  // No split point
}

int main() {
    int arr[] = {5, 3, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    bool result = splitarray(arr, n);

    // Use boolalpha to print "true" or "false" nicely
    cout << boolalpha << result << endl;

    return 0;
}
