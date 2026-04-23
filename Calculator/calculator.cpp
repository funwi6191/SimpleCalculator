#include <iostream> 
using namespace std;


double first;
double second;
char operators;

int main(){
    cout << "---- Simple Calculator ----"<<endl;
    cout << "Enter First number: ";
    cin >> first;
    cout << "Enter Second Number: ";
    cin >> second;
    cout << "Enter Operator (+ - / *): ";
    cin >> operators;

    switch (operators)
    {
    case '+':
        cout << "Results: "<< first + second<<endl;
        break;
    case '-':
        cout << "Results: "<< first - second<<endl;
        break;
    case '*':
        cout << "Results: "<< first * second<<endl;
        break;
    case '/':
        if (second == 0){
            cout << "Error"<<endl;
            exit(1);
        }
        cout << "Results: "<< first / second<<endl;
        
        break;
    
    default:
        cout << "Error"<<endl;
        break;
    }




    return 0;
}