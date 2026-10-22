#include <iostream>
#include <string>
using namespace std;

unsigned long long BinaryToDec(string binNum) {
    unsigned long long ans = 0;

    for (char bit : binNum) {
        ans = ans * 2 + (bit - '0');
    }

    return ans;
}

int main() {
    string binNum = "10111100110110101111110100000001";

    cout << BinaryToDec(binNum) << endl;

    return 0;
}