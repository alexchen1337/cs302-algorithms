// Alex Chen
// Challenge03, checks if a string is a palindrome permutation

#include <iostream>
#include <string>
#include <unordered_map>
#include <cctype>

using namespace std;

// fxn to determine if a string is a palindrome permutation
bool is_palindrome(const string &input) {
    unordered_map<char, int> chars; // unordered_map to keep track of the frequency of each character

    // ignore everything but letters, make everything lowercase
    for (char c : input) {
        if (isalpha(c)) chars[tolower(c)]++;
    }

    // check if character has an odd count
    int count = 0;
    for (const auto &x : chars){
        if (x.second % 2 != 0) count++;
        if (count > 1) return false; // not palindrome if odd
    }

    return true; // return true if went through whole string and didn't find anything
}

int main(int argc, char *argv[]){

    string input;
    
    // Read input from standard input
    while (getline(cin, input)){
        if (is_palindrome(input)) cout << "\"" << input << "\" is a palindrome permutation" << endl;
        else cout << "\"" << input << "\" is not a palindrome permutation" << endl;
    }

    return 0;
}
