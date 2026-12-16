// SOLVED
#include <iostream>
using namespace std;

int naive_fib(int n) {
    if (n == 0) return 0;
    else if (n == 1) return 1;
    return naive_fib(n-1) + naive_fib(n-2);
}

int main() {
    int n;
    cin >> n;
    cout << naive_fib(n) << endl;
}