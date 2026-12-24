#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int odd=0, even = 0;
    for(int i=0; i<10; i++) {
        int n = 0;
        cin >> n;
        if(i%2==0) {
            even += n;
        }
        else odd += n;
    }
    cout << ((even > odd) ? even-odd : odd-even);
    return 0;
}