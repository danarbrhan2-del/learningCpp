#include <iostream>
using namespace std;
int main(){
    float number1;
    int number2;
    cout << "enter the first number" << endl;
    cin >> number1;
    cout << "enter the second number" << endl;
    cin >> number2;

    double sum = number1 + number2;
    double difference = number1 - number2;
    double division = number1 / number2;
    double multiplication = number1 * number2;
    int modulus =int(number1) % int(number2); 

    cout << "Sum: " << sum << endl;
    cout << "Difference: " << difference << endl;
    cout << "Division: " << division << endl;
    cout << "Multiplication: " << multiplication << endl;
    cout << "Modulus: " << modulus << endl;
    
    return 0;
}
