#include <iostream>
using namespace std;

int main() {
    int nums[6] = {1, 2, 3, 4, 5, 6};
    int sum = 0;

    for (int i = 0; i < 6; i++) {
        if (nums[i] % 2 != 0) { 
            sum += nums[i];
        }
    }

    cout << "Sum: " << sum;
    return 0;
}
//4. Sum of Numbers It added each numbers