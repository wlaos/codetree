#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int arr[100];
    int cnt=0;
    for(int i =0; i<100; i++) {
        int n =101;
        cin >> n;
        if(n == 0) break;
        arr[i] = n;
        cnt=i;
    }
    int sum =0;
    for(int i = cnt-2; i<=cnt; i++) {
        sum += arr[i];
    }
    cout << sum;
    return 0;
}