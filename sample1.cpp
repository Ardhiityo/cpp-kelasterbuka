#include <iostream>

int tambah(int a, int b);

int main()
{
    std::cout << tambah(5, 5);
}

/**
 meskipun tambah hanya sekedar di definisikan tetapi masih bisa digunakan dengan cara compile dan assembly dengan :
 g++ -c main.cpp -o main.o

 lalu pada file tambah.cpp juga gunakan :
 g++ -c tambah.cpp -o tambah.o
 
 lalu linking (gabung) file dengan :
 g++ sample1.o tambah.o -o result
 
 kemudian menghasilkan file exe bernama result
 
 lalu jalankan result.exe tersebut dan kode dapat berfungsi dengan baik, namun tidak disarankan
 */