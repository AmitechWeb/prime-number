#include <iostream>
using namespace std;
int main(){
    int number;
    cout << "Enter a number";
    cin >> number;

    if (number <=1){
        cout << "Not a prime number";
    }

    else {
        bool isPrime = true;

        for(int i = 2; i<number; i++){
            if (number % i == 0){
                isPrime = false;
                break;
            }
        }

        if(isPrime) {
        cout << "it is a prime number";
    }

        else {
            cout << "it is not a prime number";
        }
    }

    return 0;

}
