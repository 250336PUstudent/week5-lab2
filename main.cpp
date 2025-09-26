#include <iostream>
#include <cmath>
using namespace std;
//Problem 11
// int main() {
//     int num;
//     int sum = 0;
//     int positives = 0, negatives = 0, total = 0;
//     cout << "Enter numbers: ";
//     cin >> num;
//     while (num != 0) {
//         sum += num;
//         if (num > 0) positives++;
//         else if (num < 0) negatives++;
//         total++;
//         cin >> num;
//     }
//     if (total > 0) {
//         double average = sum * 1.0 / total;
//         cout << "The number of positives is " << positives << endl;
//         cout << "The number of negatives is " << negatives << endl;
//         cout << "The total is " << sum << endl;
//         cout << "The average is " << average << endl;
//     }
//     return 0;
//}
//Problem 12
// int main() {
//     int n;
//     cin >> n;
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//Problem 13
// int main() {
//     int n;
//     cin >> n;
//     for (int i =1; i <= n; i++) {
//         for (int j =1; j <= i; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//Problem 14
// int main() {
//     int n;
//     cin >> n;
//     while (n!=0) {
//         for (int i =1; i <= n; i++) {
//             for (int j =1; j <= i; j++) {
//                 cout << i;
//             }
//             cout << endl;
//         }
//         return 0;
//     }
//     if (n==0) cout << "The depth is 0";
// }
//Problem 15
// int main() {
//     int n;
//     cin >> n;
//     double sum = 0;
//     for (int i = 1; i <= n; i++) {
//         cout << "1/" << i;
//         if (i < n)
//             cout << " + ";
//         sum += 1.0 / i;
//     }
//     cout << endl;
//     cout << "The sum is " << sum << endl;
//     return 0;
// }
//Problem 16
// int main() {
//     double monthly=1000;
//     double yearly=12000;
//     double total=0;
//     for (int i = 1; i <=5; i++) {
//         if (i==1) {
//             cout<<"For year number 1 rent is "<<monthly<<endl;
//             cout<<"The total for year number 1  is "<<yearly<<endl;
//         }
//         else
//             monthly = monthly *1.03;
//             yearly = monthly *12;
//             total = total + yearly;
//             cout<<"For year number "<<i<<" rent is "<<monthly<<endl;
//             cout<<"For year number " <<i<<" rent is "<<yearly<<endl;
//     }
//     cout << "For all years it is "<<total<<endl;
//     return 0;
// }
//Problem 17
// int main() {
//     int n;
//     int sum = 0;
//     int digit=0;
//     cin >> n;
//     while(n>0) {
//         digit = n%10;
//         sum += digit;
//         n = n/10;
//     }
//     cout <<"The sum is "<< sum << endl;
// }
//Problem 18
// int main() {
//     int n;
//     int decimal=0;
//     int base=1;
//     int remainder;
//     cout<<"Enter a binary number: ";
//     cin>>n;
//     while(n>0) {
//         remainder=n%10;
//         decimal+=remainder*base;
//         n/=10;
//         base*= 2;
//     }
//     cout << "The decimal number is " << decimal << endl;
//     return 0;
// }
//Problem 19
// int main() {
//     int n;
//     int factor=2;
//     cin >> n;
//     while (n>0) {
//         if (n%factor==0 && n!=1) {
//             n=n/factor;
//             cout<<factor<<endl;
//         }
//         else {
//             factor++;
//         }
//     }
// }
//Problem 20
// int main() {
//     int n;
//     cout << "Enter number of terms: ";
//     cin >> n;
//     double pi = 0.0;
//     for (int i = 0; i < n; i++) {
//         double term = 1.0 / (2 * i + 1);
//         if (i % 2 == 0) {
//             pi += term;
//         } else {
//             pi -= term;
//         }
//     }
//     pi = pi * 4;
//     cout << "Pi = " << pi;
// }
//Problem 21
// int main() {
//     int seconds;
//     cout << "Enter number of seconds: ";
//     cin >> seconds;
//     for (int i = seconds; i > 1; i--) {
//         cout << i << endl;
//     }
//     cout << "Stopped";
// }
//Probelm 22
// int main() {
//     cout << "Miles   Kilometers" << endl;
//     for (int miles = 1; miles <= 10; miles++) {
//         double km = miles * 1.609;
//         cout << miles << "       " << km << endl;
//     }
// }