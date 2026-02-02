#include <iostream>
using namespace std;

int main() {
    static int x = 0;
    const int y = 2;
    x++;
    
    cout << x << endl;
    cout << y << endl;
    return 0;
}//this is a code run exe.
