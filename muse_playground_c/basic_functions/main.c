#include <stdio.h>

int square(int n) {
  return n * n;
}

int max(int n1, int n2) {
  if (n1 > n2) {
    return n1;
  }
  return n2;
}

int main(void) {
    printf("5 squared = %d\n", square(5));
    printf("9 squared = %d\n", square(9));
    printf("Max: %d\n", max(17, 42));

    return 0;
}
