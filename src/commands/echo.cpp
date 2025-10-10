#include<iostream>
#include<vector>

using namespace std;

void echoCommand(vector<string> tokenizedInput) {
  for(int i = 1; i < tokenizedInput.size(); i++) {
        cout << tokenizedInput[i] << " ";  
  }
  cout << endl;
}