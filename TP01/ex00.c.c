#include <stdio.h>
int main(void) { 
  int a;
  int b;
  int total;
  a = 0;
  b = 0;
  total = 0;
  while (a < 3) {
    a = a + 1; 
    total = total + 1;
  }
    
  while (b < 2) {
      b = b + 1;
      total = total + 1;
  }
  
  total = total + 1;
  printf("%d", total);
  return 0;
}
      