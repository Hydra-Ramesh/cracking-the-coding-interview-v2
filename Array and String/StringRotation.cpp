/*
* Assume you have a method isSubstring which checks if one string is a substring of another.
* Given two strings, s1 and s2, write code to check if s2 is a rotation of s1.
* For example, "erbottlewat" is a rotation of "waterbottle".
*/

/*
* The idea is to concatenate the first string with itself and then check if the second string is a substring of the concatenated string.
* If s2 is a rotation of s1, then s2 will be a substring of s1+s1.
*/
#include <iostream>
using namespace std;
bool isSubstring(string s1, string s2){
    if(s1.find(s2) != string::npos)
        return true;
    return false;
}
bool isRotation(string s1, string s2){
    if(s1.length() != s2.length())
        return false;
    string s1s1 = s1 + s1;
    return isSubstring(s1s1, s2);
}
int main(){
    string s1,s2;
    getline(cin,s1);
    getline(cin,s2);
    if(isRotation(s1,s2))
        cout << "Yes, " << s2 << " is a rotation of " << s1 << endl;
    else
        cout << "No, " << s2 << " is not a rotation of " << s1 << endl;
}