#include <stdio.h>

#define BASED_IMPLEMENTATION
#include <based.h>

int main(void) {
    const char text[] = "Hello, World!";
    size_t text_length = sizeof(text) - 1;
    char encoded[((sizeof(text) - 1 + 2) / 3) * 4 + 1];

    based64_encode(text, text_length, encoded);

    printf("Encoded: %s\n", encoded);
    // outputs "Encoded: SGVsbG8sIFdvcmxkIQ=="

    return 0;
}

