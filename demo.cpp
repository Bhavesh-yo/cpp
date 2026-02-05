#include<iostream>;
#include<math.h>
using namespace std;
int main(){
// int n;
// cin >> n;

// int ans = 0;
// int i = 0;

// while(n != 0) {
//     int bit = n & 1;
//     ans = (bit * pow(10, i)) + ans;
//     n = n >> 1;
//     i++;
// }

// cout << "Answer is " << ans << endl;




    int n;
    cin >> n;

    int ans = 0;
    int i = 0;

    while (n != 0) {
        int digit = n % 10;           // get last digit (0 or 1)

        if (digit == 1) {
            ans = ans + pow(2, i);    // 2^i when digit is 1
            // or better: ans = ans + (1 << i);
        }

        n = n / 10;                   // remove last digit
        i++;                          
    }

    cout << "Answer is " << ans << endl;

    return 0;
}
