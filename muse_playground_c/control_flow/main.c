#include <stdio.h>

int main(void) {
  int sum = 0;
  for (int i = 1; i <= 10; i++) {
    sum += i;
  }
  printf("Sum 1..10 = %d\n", sum);

  if (sum % 2 == 0) {
    printf("even\n");
  } else {
    printf("odd\n");
  }
  return 0;
}
