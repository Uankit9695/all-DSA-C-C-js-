/*you are given a string that consist of lowercase english letter and . revarse the String in each 
pair of matching parthesis, starting from from increment one input=(a,b,c,d)*/
#include <iostream>
#include <stack>
#include <string>
#include <algorithm>
using namespace std;

string reverseParentheses(const string& s) {
    stack<string> stack;
    string current_string;

    for (char c : s) {
        if (c == '(') {
            stack.push(current_string);
            current_string.clear();
        } else if (c == ')') {
            string temp = stack.top();
            stack.pop();
            reverse(current_string.begin(), current_string.end());
            current_string = temp + current_string;
        } else {
            current_string += c;
        }
    }

    return current_string;
}

int main() {
    string input_str = "(a b c d)";
    string result = reverseParentheses(input_str);
    cout <<"Result is "<< result << endl;

    return 0;
}

/*1-WAP to to create an aplte that display the massage welcome to java the aplte should have button
thatchenge the massage that welcome to advance java .

2- using the aplte in java desgin mcq qestion set with three option 
it miust include
1-every time you are run the aplte the qustion no. it will randopm
2-option will also random.
3- it will give wrong ans and wight ans afger submit the qestion*/