#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include "disasm.h"

// Detect if host is little endian (1) or big endian (0)
static int is_little_endian() {
    uint16_t x = 1;
    return *((uint8_t*)&x) == 1;
}

// Swap bytes for 32-bit integer (big <-> little endian)
static uint32_t swap32(uint32_t val) {
    return ((val >> 24) & 0xFF) |
           ((val >> 8) & 0xFF00) |
           ((val << 8) & 0xFF0000) |
           ((val << 24) & 0xFF000000);
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <binary_file>\n", argv[0]);
        return 1;
    }

    FILE *file = fopen(argv[1], "rb");
    if (!file) {
        perror("Error opening file");
        return 1;
    }

    // Check file size to ensure it's multiple of 4
    fseek(file, 0, SEEK_END);
    long filesize = ftell(file);
    rewind(file);
    if (filesize % 4 != 0) {
        fprintf(stderr, "Error: file size (%ld) is not a multiple of 4 bytes\n", filesize);
        fclose(file);
        return 1;
    }

    int host_le = is_little_endian();

    uint32_t instr;
    size_t count = 0;
    while (fread(&instr, sizeof(instr), 1, file) == 1) {
        if (!host_le) {
            instr = swap32(instr);
        }
        printf("Instruction %zu: ", count++);
        disassemble(instr);
    }

    if (ferror(file)) {
        perror("Error reading file");
        fclose(file);
        return 1;
    }

    fclose(file);
    printf("Total instructions: %zu\n", count);

    return 0;
}
