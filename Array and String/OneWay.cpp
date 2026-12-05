/*
 * There are three types of edits that can be performed on strings: insert a character, remove a character, or replace a character.
 * Given two strings, write a function to check if they are one edit (or zero edits) away.
 * Example:
 * pale, ple -> true
 * pales, pale -> true
 * pale, bale -> true
 * pale, bake -> false
 */

 #include<iostream>
 #include<string>
 using namespace std;

 /*
  * Checks if two strings are one edit (or zero edits) away from each other.
  * Time complexity: O(n), where n is the length of the longer string.
  */
 bool oneEditAway(string s1, string s2) {
     int len1 = s1.length();
     int len2 = s2.length();

     if (abs(len1 - len2) > 1) {
         return false;
     }

     string longer = (len1 > len2) ? s1 : s2;
     string shorter = (len1 > len2) ? s2 : s1;

     int i = 0, j = 0;
     bool foundDifference = false;

     while (i < longer.length() && j < shorter.length()) {
         if (longer[i] != shorter[j]) {
             if (foundDifference) {
                 return false;
             }
             foundDifference = true;
             if (longer.length() == shorter.length()) {
                 j++;
             }
         } else {
             j++;
         }
         i++;
     }

     return true;
 }

    int main() {
        string s1, s2;
        getline(cin, s1);
        getline(cin, s2);
    
        if (oneEditAway(s1, s2)) {
            cout << "Yes, the strings are one edit away or zero edits away." << endl;
        } else {
            cout << "No, the strings are more than one edit away." << endl;
        }
    
        return 0;
    }