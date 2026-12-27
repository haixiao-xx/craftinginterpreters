#ifndef MY_DEBUG_H
#define MY_DEBUG_H

#include"chunk.h"

void disassembleChunk(Chunk* chunk, const char* name);
int disassembleInstruction(Chunk* chunk, int offset);
int simpleInstruction(const char* name, int offset);

static int constantInstruction(const char* name, Chunk* chunk, int offset);


#endif // !MY_DEBUG_H

