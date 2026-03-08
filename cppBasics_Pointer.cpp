#include <iostream>
using namespace std;

int main(){
    int var=10;
    //deklarasi pointer menggunakan *(simbol pointer) dan menyimpan alamat(alamat simbolnya &) dari var
    int* ptr=&var;
    //print nilai dan alamat
    cout << "Value of var: " << var << endl;
    cout << "Address of var: " << &var << endl;
    cout << "Value stored in pointer ptr: " << ptr << endl;
    cout << "Value pointed by ptr: " << *ptr;
    //ptr hanya menyimpan alamat, kita menggunakan * untuk mengakses isinya
    return 0;
}