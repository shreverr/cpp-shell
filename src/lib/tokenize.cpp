#include<string>
#include <vector>

using namespace std;

vector<string> tokenizeInput(string input) {
  vector<string> commandTokens;
  string tempToken = "";
  
  for(auto it: input) {
    if (it == ' ') {
      if (!tempToken.empty()) {  // Only add non-empty tokens
        commandTokens.push_back(tempToken);
        tempToken = "";
      }
    } else {
      tempToken += it;
    }
  }
  
  // Add the last token if it exists
  if (!tempToken.empty()) {
    commandTokens.push_back(tempToken);
  }
  
  return commandTokens;
}
