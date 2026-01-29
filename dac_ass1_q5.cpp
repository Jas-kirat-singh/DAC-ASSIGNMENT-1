#include <bits/stdc++.h>
using namespace std;

bool canDivide(vector<int>& A, int M, int maxOR) {
    int segments = 1;
    int currOR = 0;

    for (int x : A) {
        if ((currOR | x) > maxOR) {
            segments++;
            currOR = x;
            if (segments > M)
                return false;
        } else {
            currOR |= x;
        }
    }
    return true;
}

int minMaxBitwiseOR(vector<int>& A, int M) {
    int low = 0, high = 0;

    for (int x : A) {
        low = max(low, x);
        high |= x;
    }

    int ans = high;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (canDivide(A, M, mid)) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return ans;
}

int main() {
    vector<int> A = {1, 2, 3, 4};
    int M = 2;

    cout << "Minimum possible maximum OR: "
         << minMaxBitwiseOR(A, M);

    return 0;
}

