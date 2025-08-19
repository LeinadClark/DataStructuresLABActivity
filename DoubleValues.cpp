#include <iostream>
using namespace std;

int main() {
    int arr[4] = {2,4,6,8};

    for (int i = 0; i < 4; i++){
        arr[i] =arr[i] * 2;
    }

    for (int i = 0; i < 4; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
//2 Double Values 
//Maam Fe; Looping was used so that the code is easier to write and shorter.
