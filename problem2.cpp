#include <iostream>
using namespace std;
int sum(int num) {
    if (num == 50) {
        return 50;
    }else {
        return num + sum(num+1);
    }
}
int main() {
    cout << sum(1);
    return 0;
}