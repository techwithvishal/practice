#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cout<<" enter a string :";
    cin>>str;

    int i = 0, j= str.size()-1;
    bool isPalindrome = true;

    while(i<j){
        if(str[i]!=str[j]){
        isPalindrome = false;
    break;
    }
    i++;
    j--;
}

if(isPalindrome){
    cout<< str <<" yes it is palindrome :";
} else{
    cout<< str <<" No it is not palindrome :";
}
cout<<endl;

return 0;

}
