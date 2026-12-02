/*
Const and Pointers: The Four Combinations.

'const' interacts withs pointers in two independent positions.

1. Pointed-to object is const. For example (const int* p), Here value of '*p' can't be modified, but 'p' can be reseat.

2. Pointers itself is const. For example (int* cont p): Here, Value of '*p' can be reseat, but 'p' can't be reseat.

3. Both const. For example (const int* const p). Neither of them can be reseat.

4. Neither const. For example(int* p). Here, both can be reseat.
*/

#include<iostream>
using namespace std;

int main(){
  int x = 78;
  int y = 88;

  // Case 1: Starts Here!
  cout << "Case 1: Starts Here!" << endl;
  /* Case 1: 
     Output: 
      Old P : 0x16fad2798
      New P : 0x16fad2794
  */
  const int* p = &x;
  cout << "   Old Value of K: " << *p << endl;
  cout << "   Old Address of K: " << p << endl;
  // *p = 78;    // ❌ Error: Cannot modify the value through p (pointed-to int is const).
  // p = 10000;  // ❌ Error: Type mismatch. Cannot assign a plain 'int' to a pointer ('const int*').

  p = &y;        // ✅ Works: Reseating p to another valid memory address is allowed.

  cout << endl;

  cout << "   New Value of K: " << *p << endl;
  cout << "   New Address of K: " << p << endl;

  cout << "Case 1: Ends Here!" << endl;
  cout << endl;

  // Case 1: Ends Here!


  // Case 2: Starts Here!
  cout << "Case 2: Starts Here!" << endl;

  int* const m = &x;

  cout << "   Old Value of K: " << *m << endl;
  cout << "   Old Address of K: " << m << endl;

  // m = &y;   // ❌ Error: Cannot reseat 'm' to a new address because the pointer itself is const.
  // m = 9990; // ❌ Error: Type mismatch (plain 'int') AND 'm' itself is const.

  *m = y;     // ✅ Works: Modifying the pointed-to value (x) is allowed.

  cout << endl;

  cout << "   New Value of K: " << *m << endl;
  cout << "   New Address of K: " << m << endl;

  cout << "Case 2: Ends Here!"<< endl;
  // Case 2: Ends Here!
  cout << endl;

  // Case 3: Starts Here!
  cout << "Case 3: Starts Here!" << endl;

  const int* const n = &x;

  cout << "   Old Value of K: " << *n << endl;
  cout << "   Old Address of K: " << n << endl;

  // n = &y;   // ❌ Error: Cannot reseat 'n' to a new address because the pointer itself is const.
  // n = 9990; // ❌ Error: Type mismatch (plain 'int') AND 'n' itself is const.
  // *n = y;   // ❌ Error: Cannot modify the pointed-to value because the object is treated as const.

  cout << endl;

  cout << "   New Value of K: " << *n << endl;
  cout << "   New Address of K: " << n << endl;

  cout << "Case 3: Ends Here!"<< endl;
  // Case 3: Ends Here!
  cout << endl;

  // Case 4: Starts Here!
  cout << "Case 4: Starts Here!" << endl;

  int* k = &x;
  cout << "   Old Value of K: " << *k << endl;
  cout << "   Old Address of K: " << k << endl;
  // k = 9990; // ❌ Error: Type mismatch (cannot assign a plain 'int' to 'int*').

  k = &y;      // ✅ Works: Reseating 'k' to a new address is allowed.
  *k = 55;     // ✅ Works: Modifying the pointed-to value (y) is allowed.

  cout << endl;

  cout << "   New Value of K: " << *k << endl;
  cout << "   New Address of K: " << k << endl;
  cout << "Case 4: Ends Here!" << endl;
  // Case 4: Ends Here!


  return 0;
}


/*
Output:

Case 1: Starts Here!
   Old Value of K: 78
   Old Address of K: 0x16da02798

   New Value of K: 88
   New Address of K: 0x16da02794
Case 1: Ends Here!

Case 2: Starts Here!
   Old Value of K: 78
   Old Address of K: 0x16da02798

   New Value of K: 88
   New Address of K: 0x16da02798
Case 2: Ends Here!

Case 3: Starts Here!
   Old Value of K: 88
   Old Address of K: 0x16da02798

   New Value of K: 88
   New Address of K: 0x16da02798
Case 3: Ends Here!

Case 4: Starts Here!
   Old Value of K: 88
   Old Address of K: 0x16da02798

   New Value of K: 55
   New Address of K: 0x16da02794
Case 4: Ends Here!
*/