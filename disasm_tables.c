#include "disasm_tables.h"

const char* reg_names[32] = {
    "zero", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
    "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
    "a6", "a7", "s2", "s3", "s4", "s5", "s6", "s7",
    "s8", "s9", "s10", "s11", "t3", "t4", "t5", "t6"
};

const RTypeInstr rtype_table[] = {
    {0x0, 0x00, "add"},
    {0x0, 0x20, "sub"},
    {0x7, 0x00, "and"},
    {0x6, 0x00, "or"},
    {0x4, 0x00, "xor"},
};
const int rtype_table_size = sizeof(rtype_table) / sizeof(rtype_table[0]);

const ITypeInstr itype_table[] = {
    {0x0, "addi"},
    {0x2, "slti"},
    {0x3, "sltiu"},
    {0x4, "xori"},
    {0x6, "ori"},
    {0x7, "andi"},
};
const int itype_table_size = sizeof(itype_table) / sizeof(itype_table[0]);

const STypeInstr stype_table[] = {
    {0x0, "sb"},
    {0x1, "sh"},
    {0x2, "sw"},
};
const int stype_table_size = sizeof(stype_table) / sizeof(stype_table[0]);

const BTypeInstr btype_table[] = {
    {0x0, "beq"},
    {0x1, "bne"},
    {0x4, "blt"},
    {0x5, "bge"},
    {0x6, "bltu"},
    {0x7, "bgeu"},
};
const int btype_table_size = sizeof(btype_table) / sizeof(btype_table[0]);

const UTypeInstr utype_table[] = {
    {0x37, "lui"},
    {0x17, "auipc"},
};
const int utype_table_size = sizeof(utype_table) / sizeof(utype_table[0]);

const JTypeInstr jtype_table[] = {
    {0x6F, "jal"},
};
const int jtype_table_size = sizeof(jtype_table) / sizeof(jtype_table[0]);
