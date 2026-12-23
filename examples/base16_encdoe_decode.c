#include <stdio.h>

#define BASED_IMPLEMENTATION
#include <based.h>

int main(void) {
    const char text[] = "I am base 16 now";
    size_t text_length = sizeof(text) - 1;
    char encoded[2 * (sizeof(text) - 1) + 1];

    based16_encode(text, text_length, encoded);

    printf("encoded: %s\n", encoded);
    // outputs "encoded: 4920616D2062617365203136206E6F77"

    char decoded[sizeof(text)];

    based16_decode(encoded, sizeof(encoded) - 1, decoded);
    printf("decoded: %s\n", decoded);
    // outputs "decoded: I am base 16 now"

    return 0;
}
