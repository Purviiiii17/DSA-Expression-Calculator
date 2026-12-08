#include <string>
#include <sstream>
#include <iostream>
using namespace std;

int stack[100];
int top = -1;

void push(int value) {
    if (top == 99) {
        cout << "Stack is Full!" << endl;
    }
    else {
        top++;
        stack[top] = value;
        cout << "Element added successfully!" << endl;
    }
}

void pop() {
    if (top == -1) {
        cout << "Stack is Empty!" << endl;
    }
    else {
        cout << "Deleted element: " << stack[top] << endl;
        top--;
    }
}

void display() {
    if (top == -1) {
        cout << "Stack is Empty!" << endl;
    }
    else {
        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}

char operatorStack[100];
int operatorTop = -1;

void pushOperator(char op) {
    operatorTop++;
    operatorStack[operatorTop] = op;
}

char popOperator() {
    char op = operatorStack[operatorTop];
    operatorTop--;
    return op;
}

int precedence(char op) {
    if (op == '*' || op == '/')
        return 2;

    if (op == '+' || op == '-')
        return 1;

    return 0;
}


string infixToPostfix(string expression) {

    string postfix = "";
    operatorTop = -1;

    for (int i = 0; i < expression.length(); i++) {

        char ch = expression[i];

        if (ch == ' ')
            continue;

        // Read complete numbers
        if (ch >= '0' && ch <= '9') {

            while (i < expression.length() &&
                   expression[i] >= '0' &&
                   expression[i] <= '9') {

                postfix += expression[i];
                i++;
            }

            postfix += " ";
            i--;
        }

        else if ((ch >= 'A' && ch <= 'Z') ||
                 (ch >= 'a' && ch <= 'z')) {

            postfix += ch;
            postfix += " ";
        }

        else if (ch == '(') {
            pushOperator(ch);
        }

        else if (ch == ')') {

            while (operatorTop != -1 &&
                   operatorStack[operatorTop] != '(') {

                postfix += popOperator();
                postfix += " ";
            }

            if (operatorTop == -1)
                return "Invalid Expression";

            popOperator();
        }

        else if (ch == '+' || ch == '-' ||
                 ch == '*' || ch == '/') {

            while (operatorTop != -1 &&
                   operatorStack[operatorTop] != '(' &&
                   precedence(operatorStack[operatorTop]) >= precedence(ch)) {

                postfix += popOperator();
                postfix += " ";
            }

            pushOperator(ch);
        }

        else {
            return "Invalid Expression";
        }
    }

    while (operatorTop != -1) {

        if (operatorStack[operatorTop] == '(')
            return "Invalid Expression";

        postfix += popOperator();
        postfix += " ";
    }

    return postfix;
}



int evalStack[100];
int evalTop = -1;

bool evaluatePostfix(string expression, int &answer) {

    evalTop = -1;

    stringstream ss(expression);
    string token;

    while (ss >> token) {

        if (token == "+" || token == "-" ||
            token == "*" || token == "/") {

            if (evalTop < 1)
                return false;

            int b = evalStack[evalTop--];
            int a = evalStack[evalTop--];

            int result = 0;

            if (token == "+")
                result = a + b;

            else if (token == "-")
                result = a - b;

            else if (token == "*")
                result = a * b;

            else {
                if (b == 0) {
                    cout << "Division by zero!" << endl;
                    return false;
                }

                result = a / b;
            }

            evalStack[++evalTop] = result;
        }

        else {

            if (evalTop == 99)
                return false;

            evalStack[++evalTop] = stoi(token);
        }
    }

    if (evalTop != 0)
        return false;

    answer = evalStack[evalTop];

    return true;
}



int main() {
    int choice=0, value;

    do {
        cout << "\n1. Push";
        cout << "\n2. Pop";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\n5. Infix to Postfix";
        cout << "\n6. Postfix Evaluation";
        cout << "\nEnter choice: ";
        if (!(cin >> choice)) {
    cin.clear();
    cin.ignore(1000, '\n');

    cout << "Please enter a number!" << endl;
    continue;
}

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                cout << "Exiting..." << endl;
                break;

            case 5: {
    string expression;

    cout << "Enter infix expression: ";
    cin >> expression;

    cout << "Postfix expression: "
         << infixToPostfix(expression) << endl;

    break;
}

            
case 6: {
    string expression;
    int answer;

    cout << "Enter postfix expression: ";

    cin.ignore(1000, '\n');
    getline(cin, expression);

    if (evaluatePostfix(expression, answer))
        cout << "Final Answer: " << answer << endl;
    else
        cout << "Invalid Expression!" << endl;

    break;
}

            
            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}
