#include <iostream>
using namespace std;

class angka 
{

private :
    int *arr;
    int panjang;

public :
    angka(int); //constructor
    ~angka();   //destructor

    void cekData();
    void isiData();
};

angka :: angka ( int i ) // construktor
{
    panjang = i ;
    arr = new int [i];
    isiData();
}

angka :: ~angka ()
{
    cout << endl;
    cekData();
    delete[] arr;
    cout << " Alamat Array Sudah Dilepaskan " << endl;
}

void angka :: cekData ()
{
    for ( int i = 1 ; i <= panjang ; i++ )
    {
        cout << i << " = " << arr[i] << endl;
    }
}

int main ()
{
    angka belajarcpp(3);                        //Constructor dipanggil
    angka *ptrBelajarcpp = new angka (5);       //Contructor dipanggil
    delete ptrBelajarcpp;                       //Destructor dipanggil

    return 0;
}