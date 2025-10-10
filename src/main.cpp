#include<iostream>
#include<string>
#include<direct.h>
#include<vector>
#include "./prompt.h"
#include "./lib/tokenize.h"
#include "./commands/echo.h"
#include "./commands/cd.h"
#include "./commands/pwd.h"

using namespace std;

int main() {
  cout << "## Welcome to CPPShell ##" << endl << endl;
  bool shouldExit = false;
  string input;
  
  while(!shouldExit) {
    showPrompt();
    getline(cin, input);

    vector<string> tokenizedInput = tokenizeInput(input);

    if (tokenizedInput.empty()) {
      continue;  // Skip empty input
    }

    if (tokenizedInput[0] == "echo") {
      echoCommand(tokenizedInput);
    } else if (tokenizedInput[0] == "exit") {
      shouldExit = true;
    } else if (tokenizedInput[0] == "cd") {
      cdCommand(tokenizedInput);
    } else if (tokenizedInput[0] == "pwd") {
      pwdCommand();
    } else {
      cout << "Command: '" << tokenizedInput[0] << "' is not supported." << endl;
    }
  }
}
