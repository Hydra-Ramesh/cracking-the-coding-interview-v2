/*
* Given two strings, write a method to decide if one is a permutation of the other.
*/

#include<iostream>
#include<algorithm>
#include<unordered_map>
using namespace std;

/*
 *  Use sorting to check if the two strings are permutations of each other.
 *  If the sorted strings are equal, then they are permutations of each other. 
 */
bool checkPermutaion(string &str1,string &str2){
    int n1=str1.length();
    int n2=str2.length();
    if(n1!=n2){
        return false;
    }
    sort(str1.begin(),str1.end());
    sort(str2.begin(),str2.end());
    if(str1==str2){
        return true;
    }
    return false;
}

/*
 * Use a hash map to count the occurrences of each character in the first string.
 * Then, decrement the count for each character in the second string.
 * If any character count goes below zero or a character is not found, return false.
 * If all counts are zero at the end, return true.
 */
bool checkPermutaionOPT(string &str1,string &str2){
    int n1=str1.length();
    int n2=str2.length();
    if(n1!=n2){
        return false;
    }
    unordered_map<char,int> mp;
    for(int i=0;i<n1;i++){
        mp[str1[i]]++;
    }
    for(int i=0;i<n2;i++){
        if(mp.find(str2[i])==mp.end()){
            return false;
        }
        mp[str2[i]]--;
        if(mp[str2[i]]<0){
            return false;
        }
    }
    return true;
}
int main(){
    string str1,str2;
    cin>>str1>>str2;
    if(checkPermutaion(str1,str2)){
        cout<<"true"<<endl;
    }
    else{
        cout<<"false"<<endl;
    }
    return 0;
}