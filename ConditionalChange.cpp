#include <iostream>
using namespace std;

int main() {
    int nums[5] = {10, 20, 30, 40, 50};


    for (int i = 0; i < 5; i++) {
        if (nums[i] % 20 == 0) {
            nums[i] = nums[i] + 5;
        }
    }


    for (int i = 0; i < 5; i++) {
        cout << nums[i] << " ";
    }

    return 0;
}
//3. Conditional Change