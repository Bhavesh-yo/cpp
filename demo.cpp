#include <iostream>
using namespace std;

// int main() {

   //  int ch = '1';

   //  switch (ch) {
   //      case 1:
   //          cout << "First" << endl;
   //          break;
   //      case '1':
   //          cout << "character" << endl;
   //          break;
   //      default:
   //          cout << "It is default case" << endl;
   //  }

   //  int num = 3;

   //  switch (num) {
   //      case 3:
   //          cout << "bitchless mf" << endl;
   //          break;
   //      case 2:
   //          cout << "hi man" << endl;
   //          break;
   //      default:
   //          cout << "bye bye" << endl;
   //  }

    // #calculator

//     int a, b;
//     char op;

//     cout << "Enter first number: ";
//     cin >> a;

//     cout << "Enter second number: ";
//     cin >> b;

//     cout << "Enter the operation you want to perform (+ - * / %): ";
//     cin >> op;

//     switch (op) {
//         case '+':
//             cout << a << " + " << b << " = " << (a + b) << endl;
//             break;

//         case '-':
//             cout << a << " - " << b << " = " << (a - b) << endl;
//             break;

//         case '*':
//             cout << a << " * " << b << " = " << (a * b) << endl;
//             break;

//         case '%':
//             if (b != 0) {
//                 cout << a << " % " << b << " = " << (a % b) << endl;
//             } else {
//                 cout << "Error: Modulus by zero!" << endl;
//             }
//             break;

//         case '/':
//             if (b != 0) {
//                 cout << a << " / " << b << " = " << (a / b) << endl;
//             } else {
//                 cout << "Error: Division by zero!" << endl;
//             }
//             break;

//         default:
//             cout << "Enter valid operation" << endl;
//     }

//     return 0;


// #Function


// int a,b;
// cin>>a>>b;
// int ans=1;
// for(int i=1;i<b; i++){
//    ans=ans*a;

// }
// cout<<"answer is"<<ans<<endl;


// Function to check if number is even
// Returns true if even, false if odd
// bool isEven(int a) {
//     if (a % 2 == 0) {     // if remainder is 0 → even
//         return true;
//     } else {
//         return false;
//     }
// }

// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;

//     if (isEven(num)) {
//         cout << num << " is EVEN" << endl;
//     } else {
//         cout << num << " is ODD" << endl;
//     }

//     return 0;
// }
// }


// Function to calculate a raised to the power b
// int power(int a, int b) {
//     int ans = 1;                // start with 1
    
//     for(int i = 1; i <= b; i++) {
//         ans = ans * a;          // multiply a, b times
//     }
    
//     return ans;
// }


// int main() {
//     int a, b;
    
//     cout << "Enter base (a) and power (b): ";
//     cin >> a >> b;
    
//     int answer = power(a, b);
    
//     cout << a << " raised to " << b << " is: " << answer << endl;
    
//     return 0;
// }

// #odd and even checking

// bool isEven(int a) {
//     return (a & 1) == 0;   // directly return true/false
// }

// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;

//     if (isEven(num)) {
//         cout << num << " is EVEN" << endl;
//     } else {
//         cout << num << " is ODD" << endl;
//     }

//     return 0;
// }



// Function to calculate factorial of n
// int factorial(int n) {
//     int fact = 1;
    
//     for(int i = 1; i <= n; i++) {
//         fact = fact * i;
//     }
    
//     return fact;
// }

// // Function to calculate nCr = n! / (r! * (n-r)!)
// int nCr(int n, int r) {
//     int num = factorial(n);              // n!
//     int denom = factorial(r) * factorial(n - r);  // r! * (n-r)!
    
//     return num / denom;
// }

// int main() {
//     int n, r;
//     cout << "Enter n and r: ";
//     cin >> n >> r;
    
//     if (r > n || r < 0 || n < 0) {
//         cout << "Invalid input! r should be <= n and both non-negative." << endl;
//     } else {
//         int result = nCr(n, r);
//         cout << n << "C" << r << " = " << result << endl;
//     }
    
//     return 0;
// }


// for counting upto n


// void printcounting(int n){
//     for(int i=1; i<=n; i++) {
//         cout<<i<<endl;
//     }
//     cout<<endl;
// }

// int main(){
//     int n;
//     cin>>n;
//     printcounting(n);
//     return 0;
// }



// Function to check if a number is prime
bool isPrime(int n) {
    // 0 and 1 are not prime
    if (n <= 1) {
        return false;
    }
    
    // Check from 2 to sqrt(n)
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;   // found a divisor → not prime
        }
    }
    
    return true;   // no divisors found → prime
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    
    if (isPrime(num)) {
        cout << num << " is a PRIME number" << endl;
    } else {
        cout << num << " is NOT a PRIME number" << endl;
    }
    
    return 0;
}