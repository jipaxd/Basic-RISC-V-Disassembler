#ifndef DISASM_TABLES_H
#define DISASM_TABLES_H

#include <stdint.h>

extern const char* reg_names[32];

typedef struct {
    uint8_t funct3;
    uint8_t funct7;
    const char *mnemonic;
} RTypeInstr;

extern const RTypeInstr rtype_table[];
extern const int rtype_table_size;

typedef struct {
    uint8_t funct3;
    const char *mnemonic;
} ITypeInstr;

extern const ITypeInstr itype_table[];
extern const int itype_table_size;

typedef struct {
    uint8_t funct3;
    const char *mnemonic;
} STypeInstr;

extern const STypeInstr stype_table[];
extern const int stype_table_size;

typedef struct {
    uint8_t funct3;
    const char *mnemonic;
} BTypeInstr;

extern const BTypeInstr btype_table[];
extern const int btype_table_size;

typedef struct {
    uint8_t opcode;
    const char *mnemonic;
} UTypeInstr;

extern const UTypeInstr utype_table[];
extern const int utype_table_size;

typedef struct {
    uint8_t opcode;
    const char *mnemonic;
} JTypeInstr;

extern const JTypeInstr jtype_table[];
extern const int jtype_table_size;

#endif // DISASM_TABLES_H
