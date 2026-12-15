#include<iostream>
#include<string>
using namespace std;

int main(){
    string pass;
    bool sevenn = false;
    int count = 0;
    cout << "Create a password: ";
    cin >> pass;
    for(int i = 0; i <= pass.size(); i++) {
        if (pass[i] == '7') {
            count += 1;
        } else {
            if (count == 3) {
                sevenn = true; 
            }
            count == 0;
        }
    }
    if (sevenn == true){
         cout << "Good password.";
    }else {
         cout << "Bad password.";
    }
  return 0;
}


