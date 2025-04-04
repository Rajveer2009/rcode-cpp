#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
using namespace std;

string encode(int argc, char **argv) {
  int code = atoi(argv[2]);
  string word = argv[3];
  string encoded_word = "";
  for (size_t i = 0; i < word.length(); i++) {
    encoded_word += to_string(static_cast<int>(word[i] + code));
    if (i < word.length() - 1) {
      encoded_word += " ";
    }
  }
  return encoded_word;
}

string decode(int argc, char **argv) {
  int code = atoi(argv[2]);
  string word = "";
  for (size_t i = 3; i < argc; i++) {
    word += char(atoi(argv[i]) - code);
  }
  return word;
}

int main(int argc, char **argv) {
  if (argc < 4) {
    cerr << "Usage: " << argv[0]
         << " encode|decode shift_value [string|ascii_values]" << endl;
    return -1;
  }

  if (strcmp(argv[1], "encode") == 0) {
    cout << encode(argc, argv) << endl;
  } else if (strcmp(argv[1], "decode") == 0) {
    cout << decode(argc, argv) << endl;
  } else {
    cerr << "Unknown command. Use 'encode' or 'decode'." << endl;
    return -1;
  }

  return 0;
}
