#include <iostream>

int main()
{
    unsigned int x = 4294967295; // 4 byte
    int a = 2147483647;          // 4 byte
    long b = 2147483647;         // 4 byte, jika linux 8 byte
    short c = 32767;             // 2 byte
    float d = 3.40282e+38;       // 4 byte
    double e = 3.40282e+38;      // 8 byte
    char f = 'a';                // 1 byte
    bool g = true;               // 1 byte

    // unsigned int
    std::cout << sizeof(x) << " byte" << std::endl;
    std::cout << std::numeric_limits<unsigned >::max() << std::endl; // 4294967295
    std::cout << std::numeric_limits<unsigned >::min() << std::endl; // 0

    // int
    std::cout << sizeof(a) << " byte" << std::endl;
    std::cout << std::numeric_limits<int>::max() << std::endl; // 2147483647
    std::cout << std::numeric_limits<int>::min() << std::endl; // -21474836478

    // long
    std::cout << sizeof(b) << " byte" << std::endl;
    std::cout << std::numeric_limits<long>::max() << std::endl; // 2147483647
    std::cout << std::numeric_limits<long>::min() << std::endl; // -2147483648

    // short
    std::cout << sizeof(c) << " byte" << std::endl;
    std::cout << std::numeric_limits<short>::max() << std::endl; // 32767
    std::cout << std::numeric_limits<short>::min() << std::endl; // -32768

    // float
    std::cout << sizeof(d) << " byte" << std::endl;
    // Nilai positif terbesar
    std::cout << std::numeric_limits<float>::max() << std::endl; // 3.40282e+38
    // Nilai positif terkecil yang normal
    std::cout << std::numeric_limits<float>::min() << std::endl; // 1.17549e-38
    // Nilai negatif terkecil (paling jauh ke negatif)
    std::cout << std::numeric_limits<float>::lowest() << std::endl; // -3.40282e+38

    // double
    std::cout << sizeof(e) << " byte" << std::endl;
    std::cout << std::numeric_limits<double>::max() << std::endl; // 1.79769e+308
    std::cout << std::numeric_limits<double>::min() << std::endl; // 2.22507e-308

    // char
    std::cout << sizeof(f) << " byte" << std::endl;
    std::cout << static_cast<int>(std::numeric_limits<char>::max()) << std::endl; // 127
    std::cout << static_cast<int>(std::numeric_limits<char>::min()) << std::endl; // -128

    // boolean
    std::cout << sizeof(g) << " byte" << std::endl;
    std::cout << std::numeric_limits<bool>::max() << std::endl; // 1
    std::cout << std::numeric_limits<bool>::min() << std::endl; // 0

    /**
    1 int  = 4 byte
    1 byte = 8 bit
    4 byte = 8 x 4 = 32
    karena hanya berisi karakter 0 dan 1 maka 2 pangkat 32 = 4294967296
    nilai 4294967296 dibagi 2 menjadi :
    - Kelompok non-negatif (0 dan positif):
    0 = 1 kombinasi
    1 sampai 2.147.483.647 = 2.147.483.647 kombinasi
    - Kelompok negatif:
    - -1 sampai -2.147.483.648
    - Total = 2.147.483.648 kombinasi.
    */
}