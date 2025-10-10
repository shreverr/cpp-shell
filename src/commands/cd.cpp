#include <iostream>
#include <vector>
#include <direct.h>
#include <string>

using namespace std;

void cdCommand(vector<string> tokenizedInput) {
  string dir = "";

  for(int i = 1; i < tokenizedInput.size(); i++) {
    dir += tokenizedInput[i];
    dir += ' ';
  }

  if (!(_chdir(dir.c_str()) == 0)) {
    cout << "chdir failed";
  }
}