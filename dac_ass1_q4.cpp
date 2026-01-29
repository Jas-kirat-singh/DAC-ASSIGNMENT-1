#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

int leftsum(int arr[], int low, int mid) {
    int sum = 0;
    int maxleft = INT_MIN;
    for (int i = mid; i >= low; i--) {
        sum += arr[i];
        maxleft = max(maxleft, sum);
    }
    return maxleft;
}

int rightsum(int arr[], int mid, int high) {
    int sum = 0;
    int maxright = INT_MIN;
    for (int i = mid + 1; i <= high; i++) {
        sum += arr[i];
        maxright = max(maxright, sum);
    }
    return maxright;
}

int maxsum(int arr[], int low, int high) {
    if (low == high)
        return arr[low];

    int mid = (low + high) / 2;

    int maxleft = maxsum(arr, low, mid);
    int maxright = maxsum(arr, mid + 1, high);

    int maxmid = leftsum(arr, low, mid) + rightsum(arr, mid, high);

    return max(maxleft, max(maxright, maxmid));
}

int main() {
    int arr[] = {-2, -5, 6, -2, -3, 1, 5, -6};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Max subarray sum: " << maxsum(arr, 0, n - 1);
    return 0;
}

