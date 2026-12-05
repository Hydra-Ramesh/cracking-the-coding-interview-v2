/*
* Write a method to replace all spaces in a string with '%20'.
* You may assume that the string has sufficient space at the end to hold the additional characters,
* and that you are given the "true" length of the string.
*/

/*
 * The approach is to first count the number of spaces in the string.
 * Then, we resize the string to accommodate the additional characters needed for the URL encoding.
 * Finally, we iterate from the end of the original string to the beginning,
 * replacing each space with '%20' and shifting other characters accordingly.
 */
#include<iostream>
using namespace std;
string URLify(string str,int n){
    int spaceCount=0;
    for(int i=0;i<n;i++){
        if(str[i]==' '){
            spaceCount++;
        }
    }
    int newLength=n+spaceCount*2;
    str.resize(newLength);
    for(int i=n-1,j=newLength-1;i>=0;i--){
        if(str[i]==' '){
            str[j]='0';
            str[j-1]='2';
            str[j-2]='%';
            j=j-3;
        }else{
            str[j]=str[i];
            j--;
        }
    }
    return str;
}
int main(){
    string str;
    int n;
    getline(cin,str);
    cin>>n;
    cout<<URLify(str,n)<<endl;
    return 0;
}