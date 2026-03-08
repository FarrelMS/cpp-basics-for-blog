#include <iostream>
using namespace std;

int main(){
    int rows, columns, numbers=1, n=5;
    //loop pertama untuk baris
    for (int rows = 0; rows < n; rows++)
    {
        //loop kedua untuk kolom
        for (int columns = 0; columns < n; columns++)
        {
            //angka bertambah setelah dioutput
            cout << numbers << " ";
            numbers++;
        }
        cout << endl;
        
    }
    

    return 0;
}