
#include <iostream>
#include <fstream>
#include <string>
#include <functional>

using namespace std;

ofstream out("message_log.txt");

void processMessage(const string& message) {
    cout << "Received: " << message << '\n';

    if (out.is_open()) {
        out << message << '\n';
    }
}

int main() {
    cout << "C++ macOS Message Demo\n";
    cout << "Type 'exit' to quit.\n\n";

    string input;

    function<void(const string&)> callback = processMessage;

    while (true) {
        cout << "> ";

        if (!getline(cin, input)) {
            break;
        }

        if (input == "exit") {
            break;
        }

        callback(input);
    }

    if (out.is_open()) {
        out << "Program terminated.\n";
        out.close();
    }

    cout << "Program terminated.\n";

    return 0;
}
