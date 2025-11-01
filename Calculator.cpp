#include <iostream>
using namespace std;

int main() {

    char operation;
    double num1, num2;
    bool Power = true;

    while(Power == true){

    std::cout << "Enter a operation ( + , - , * , / ) or 'q' to quit: ";
    std::cin >> operation;

    if (operation == 'Q' || operation == 'q'){
        Power = false;
        continue;
    }

    std::cout << "Enter two numeric values" << std::endl;
    std::cin >> num1 >> num2;\

    switch(operation){
        case '+':
            std::cout << num1 << " + " << num2 << " = " << num1 + num2 << std::endl;
            break;

        case '-':
            std::cout << num1 << " - " << num2 << " = " << num1 - num2 << std::endl;
            break;

        case '*':
            std::cout << num1 << " * " << num2 << " = " << num1 * num2 << std::endl;
            break;

        case '/':
            std::cout << num1 << " / " << num2 << " = " << num1 / num2 << std::endl;
            break;
        
        default:
            std::cout << "Invalid operation! Please try again" << std::endl;
        }
    }

    std::cout << "Exited the Calculator" << std::endl;
    return 0;

}