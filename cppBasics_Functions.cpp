#include <iostream>
using namespace std;

//fungsi ini untuk cek apakah huruf vowel atau tidak
void ifVowel(char x){
    if(x=='a' || x=='i' || x=='u' || x=='e' || x=='o'
    || x=='A' || x=='I' || x=='U' || x=='E' || x=='O')
    cout << "vowel";
    else
    cout <<"not vowel";
}

int main(){
    char x;
    cin >> x;
    ifVowel(x);
    return 0;
}