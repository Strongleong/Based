#include <stdio.h>

#define BASED_IMPLEMENTATION
#include <based.h>

int main(void) {
    const char text[] = "I am gonna be encoded with custom encoding";
    const unsigned char z_base_alphabet[33] = "ybndrfg8ejkmcpqxot1uwisza345h769";
    size_t text_length = sizeof(text) - 1;
    char encoded[((sizeof(text) - 1 + 4) / 5) * 8 + 1];

    based32_encode_custom(text, text_length, encoded, z_base_alphabet, 'X');

    printf("Encoded: %s\n", encoded);
    // outputs "Encoded: jrogn5jyc7zsh5ubrbtgkedfp3ts63dfcoo8q4mwpyogg7muqtzs4edfp3ts63djp3uoXXXX"

    return 0;
}

