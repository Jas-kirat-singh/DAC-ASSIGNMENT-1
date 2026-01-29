#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;
int main() {
	
    int arr[] = {-2, -1, 0, 3, 5, 8, 10, 11};
    
    int n = sizeof(arr) / sizeof(arr[0]);
    sort(arr, arr + n);
int left=0;
int ans=0;
  for (int right = 0; right < n; right++) {
        
        while (abs(arr[right] - arr[left]) > 10) {
            left++;
        }
        ans = max(ans, right - left + 1);
    }

    cout<<"Max good sequence:"<<ans;
    return 0;
}

