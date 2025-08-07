#include <iostream>
using namespace std;

int main(){
    int x, y;
    char cal;

    cout << " Enter your first number ";
    cin >> x;
    cout << " Enter your second  number ";
    cin >> y;
    cout << "Enter the operation (+ , - , * , / ) ";
    cin >> cal; 

    switch (cal)
    {
        case  '+':
        cout << "Result:" << x + y << endl;
        break;

        case '-':
        cout << "Result:" << x - y << endl;
         break;

         case '*':
         cout << "Result:" <<x * y << endl;
         break;

         case '/':
         if (y != 0)
         cout << "Result:" << x / y << endl;
         else
         cout << " denominator (y) can never be zero "<< endl;
         break;
         default : 
         cout << "invalid operation"<< endl;
    }

    return 0;
}