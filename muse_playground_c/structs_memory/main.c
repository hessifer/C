#include <stdio.h>

struct Point {
  int x;
  int y;
};

int main(void) {
  struct Point p1 = {10, 20};
  struct Point p2 = p1; // note, we pass by value (copy) not by reference
  p2.x = 99;

  printf("p1 = (%d, %d)\n", p1.x, p1.y);
  printf("p2 = (%d, %d)\n", p2.x, p2.y);
  printf("p1 = (%d, %d)\n", p1.x, p1.y);
  return 0;
}
