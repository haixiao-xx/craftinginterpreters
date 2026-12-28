#ifndef MY_CHUNK_H
#define MY_CHUNK_H

#include"common.h"
#include"value.h"
typedef enum {
	OP_CONSTANT,
	OP_ADD,
	OP_SUBTRACT,
	OP_MULTIPLY,
	OP_DIVIDE,
	OP_NEGATE,
	OP_RETURN,
} OpCode;

typedef struct
{
	int count;
	int capacity;
	uint8_t* code;
	int* line;
	ValueArray constants;
}Chunk;

void InitChunk(Chunk* chunk);
void WriteChunk(Chunk* chunk, uint8_t code,int line);
void FreeChunk(Chunk* chunk);
int addConstant(Chunk* chunk, Value value);



#endif // !MY_CHUNK_H

