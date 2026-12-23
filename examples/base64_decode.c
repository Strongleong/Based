#include <stdio.h>

#define BASED_IMPLEMENTATION
#include <based.h>

int main(void) {
    const char text[] = "SGVsbG8sIFdvcmxkIQ==";
    size_t text_length = sizeof(text) - 1;
    char decoded[sizeof(text)];

    based64_decode(text, text_length, decoded);

    printf("Decoded: %s\n", decoded);
    // outputs "Decoded: Hello, World!"

    return 0;
}
