/*
 * Given a string, write a function to check if it is a permutation of a palindrome.
 * A palindrome is a word or phrase that reads the same backward as forward.
 * A permutation is a rearrangement of letters.
 * The palindrome does not need to be limited to just dictionary words.
 */

#include<iostream>
#include<algorithm>
#include<unordered_map>
using namespace std;

/*
 * The approach is to count the frequency of each character in the string.
 * For a string to be a permutation of a palindrome, it can have at most one character with an odd frequency.
 * We use an unordered_map to store the frequency of each character, ignoring spaces.
 * Finally, we check the count of characters with odd frequencies and return true if it's less than or equal to one.
 */
// O(n) time complexity and O(n) space complexity
bool isPermutationOfPalindrome(string str){
    unordered_map<char,int> mp;
    for(int i=0;i<str.length();i++){
        if(str[i]!=' '){
            mp[str[i]]++;
        }
    }
    int oddCount=0;
    for(auto it:mp){
        if(it.second%2!=0){
            oddCount++;
        }
    }
    return oddCount<=1;
}

/*
* Instead of checking the number of odd counts at the end, we can keep track of the odd count while counting the frequencies.
* This way, we can return false as soon as we find that the odd count exceeds one
*/
// O(n) time complexity and O(n) space complexity
bool isPermutationPalindromeOPT(string str){
    unordered_map<char,int> mp;
    int oddCount=0;
    for(int i=0;i<str.length();i++){
        if(str[i]!=' '){
            mp[str[i]]++;
            if(mp[str[i]]%2==0){
                oddCount--;
            }else{
                oddCount++;
            }
        }
    }
    return oddCount<=1;
}

/**
 * We can also use a bit vector to keep track of the odd/even counts of characters.
 * Each bit in the integer will represent a character, and we will toggle the bit for each character we encounter.
 * At the end, we will check if at most one bit is set in the bit vector
 * which indicates that at most one character has an odd count.
 */
// O(n) time complexity and O(1) space complexity
bool isPermutationPalindromeOPT2(string str){
    int bitVector=0;
    for(int i=0;i<str.length();i++){
        if(str[i]!=' '){
            int index=str[i]-'a';
            bitVector^=(1<<index);
        }
    }
    return (bitVector==0)||(bitVector&(bitVector-1))==0;
}
int main(){
    string str;
    getline(cin,str);
    if(isPermutationOfPalindrome(str)){
        cout<<"true"<<endl;
    }else{
        cout<<"false"<<endl;
    }
}