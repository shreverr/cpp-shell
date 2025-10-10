#include <iostream>
#include <string>
#include <direct.h>

using namespace std;

void pwdCommand()
{
  char cwd[1024];

  _getcwd(cwd, sizeof(cwd));

  cout << cwd << endl;
}
