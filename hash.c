#include <stdio.h>
#include <stdint.h>
#include <string.h>

// FNV-1a constants
#define FNV_PRIME_32 16777619
#define FNV_OFFSET_32 2166136261U

uint32_t fnv1a_hash(const char* data) {
    uint32_t hash = FNV_OFFSET_32;
    for (int i = 0; i < strlen(data); i++) {
        hash ^= data[i];
        hash *= FNV_PRIME_32;
    }
    return hash;
}

int main() {
    const char* str1 = "hello world";
    const char* str2 = "Hello World";
    const char* str3 = "nice hash code in C";

    printf("Hash for \"%s\": %u\n", str1, fnv1a_hash(str1));
    printf("Hash for \"%s\": %u\n", str2, fnv1a_hash(str2));
    printf("Hash for \"%s\": %u\n", str3, fnv1a_hash(str3));

    return 0;
}