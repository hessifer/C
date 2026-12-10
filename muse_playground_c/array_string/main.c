#include <stdio.h>
#include <string.h>

int main(void) {
    int scores[4] = {70, 85, 90, 100};
    int total = 0;
    for (int i = 0; i < 4; i++) {
        total += scores[i];
    }
    printf("Average: %d\n", total / 4);

    char word[] = "pointer";
    printf("%s has %d letters\n", word, (int)strlen(word));
    return 0;
}
