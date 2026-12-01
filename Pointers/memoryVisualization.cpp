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
  cout << endl;

  // Inspect bytes
    unsigned char* p = reinterpret_cast<unsigned char*>(&x);
    for (int i = 0; i < (int)sizeof(x); ++i)
        std::cout << "byte[" << i << "] = 0x" << std::hex << (int)p[i] << std::dec << "\n";
    return 0;
}
