/*
 * Implement an algorithm to determine if a string has all unique characters.
 * What if you cannot use additional data structures? 
 */

 /*
 * Use one boolean array of size 128 to keep track of the characters that have been seen.
 * If a character is seen again, return false. If the string length is greater than 128, 
 * return false since there are only 128 unique ASCII characters.
 */
 #include<iostream>
 using namespace std;
 bool isUnique(string str){
    int n=str.length();
    if(n>128){
        return false;
    }
    bool arr[128]={false};
    for(int i=0;i<n;i++){
        if(arr[str[i]]){
            return false;
        }
        arr[str[i]]=true;
    }
    return true;
 }

 /*
 * Use nested loops to compare each character with every other character in the string.
 * If a duplicate character is found, return false.
 * If the string length is greater than 128,
 * return false since there are only 128 unique ASCII characters.
 */
 bool isUniqueWithoutDS(string str){
    int n=str.length();
    if(n>128){
        return false;
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(str[i]==str[j]){
                return false;
            }
        }
    }
    return true;
 }

 /*
 * Use a single integer as a bit vector to keep track of the characters that have been seen.
 * Each bit in the integer represents a character. If a character is seen again, return false.
 * If the string length is greater than 128, return false since there are only 128 unique ASCII characters.
 */

bool isUniqueOPT(string str){
    int n=str.length();
    if(n>128){
        return false;
    }
    int checker=0;
    for(int i=0;i<n;i++){
        int val=str[i]-'a';
        if((checker & (1<<val))>0){
            return false;
        }
        checker|=(1<<val);
    }
    return true;
 }
 int main(){
    string str;cin>>str;
    if(isUnique(str)){
        cout<<"true"<<endl;
    }
    else{
        cout<<"false"<<endl;
    }

    if(isUniqueWithoutDS(str)){
        cout<<"true"<<endl;
    }
    else{
        cout<<"false"<<endl;
    }
    return 0;
 }