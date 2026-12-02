#include<iostream>
#include<cstdint>

using namespace std;

int main(){
  int x = 42;
  cout << "x          = " << x << endl;
  cout << "&x         = " << &x << endl;
  cout << "sizeof(x)  = " << sizeof(x) << endl;
  cout << "sizeof(&x) = " << sizeof(&x) << endl;

  cout << endl;

  int *m = &x;
  cout << "P: " << m << endl;
  cout << "M = Address of X : " << bool(m == &x) << endl;

  cout << endl;

  // Inspect bytes
    unsigned char* p = reinterpret_cast<unsigned char*>(&x);
    for (int i = 0; i < (int)sizeof(x); ++i)
        std::cout << "byte[" << i << "] = 0x" << std::hex << (int)p[i] << std::dec << "\n";
    return 0;
}

/*
Output: 
x          = 42
&x         = 0x16d1767b8
sizeof(x)  = 4
sizeof(&x) = 8


byte[0] = 0x2a
byte[1] = 0x0
byte[2] = 0x0
byte[3] = 0x0
*/