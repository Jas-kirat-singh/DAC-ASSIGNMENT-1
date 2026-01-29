#include <bits/stdc++.h>
using namespace std;

long long specialty(vector<int>& A, int k) {
    int n = A.size();
    long long sum = 0;

    for (int l = 0; l < n; l++) {
        int countGreater = 0;
        bool isSpecial = false;

        for (int r = l; r < n; r++) {
            if (A[r] > A[l])
                countGreater++;

            if (countGreater == k) {
                isSpecial = true;
                break;
            }
            if (countGreater > k)
                break;
        }

        if (isSpecial)
            sum += A[l];
    }
    return sum;
}

int main() {
    vector<int> A = {3, 1, 4, 2, 5};
    int k = 2;

    cout << specialty(A, k);
    return 0;
}

