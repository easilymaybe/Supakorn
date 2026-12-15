#include<iostream>
using namespace std;

int main(){
    int num;
    int Odd = 0;
    int Even = 0;
    while (true) {
            cout << "Enter an integer: ";
            cin >> num;
            if (num == 0) {
                break;
            }
            if (num % 2 == 0) {
                Even += 1;
            }else {
                Odd += 1;
            }
        }
    cout << "#Even numbers = " << Even;
    cout << "\n#Odd numbers = " << Odd;
    
    return 0;
}
