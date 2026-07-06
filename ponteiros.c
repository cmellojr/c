#include <stdio.h>

/* Em conformidade com C23 (ISO/IEC 9899:2024) */
int main() {
  int *p = nullptr; // C23: Uso de nullptr
  int x = 10;
  p = &x;
  int y = *p;
  printf("Resultado: %d\n", y);
  return 0;
}
