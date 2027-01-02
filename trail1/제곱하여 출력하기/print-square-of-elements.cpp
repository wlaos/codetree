#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // Please write your code here.
    int n=0;
    cin >> n;
    for(int i=0; i<n; i++){
        int num =0;
        cin >> num;
        cout << num*num << " ";
    }
    return 0;
}