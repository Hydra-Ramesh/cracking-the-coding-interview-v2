/* 
 * Implement a method to perform basic string compression using the counts of repeated characters.
 * For example, the string "aabcccccaaa" would become "a2b1c5a3".
 * If the compressed string would not become smaller than the original string, return the original string.
 * You can assume the string has only uppercase and lowercase letters (a - z).
*/

/**
 * Compresses a string by replacing repeated characters with the character followed by its count.
 * @param str The input string to compress.
 * @return The compressed string, or the original string if compression doesn't reduce its length.
 */
#include<iostream>
using namespace std;
string compressString(string str){
    int n = str.length();
    string compressed = "";
    int count = 1;

    for(int i=0;i<n;i++){
        if(i<n-1 && str[i] == str[i+1]){
            count++;
        }else{
            compressed += str[i];
            compressed += to_string(count);
            count = 1;
        }
    }

    return (compressed.length() < n) ? compressed : str;
}

int main(){
    string str;
    getline(cin,str);
    string result = compressString(str);
    cout<<result<<endl;
    return 0;
}