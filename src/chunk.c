#include"chunk.h"
#include<stdlib.h>
#include"memory.h"
void InitChunk(Chunk* chunk)
{
	chunk->capacity = 0;
	chunk->count = 0;
	chunk->code = NULL;
	chunk->line = NULL;
	initValueArray(&chunk->constants);
}

void WriteChunk(Chunk* chunk, uint8_t code,int line)
{
	if (chunk->capacity < chunk->count +1)
	{
		int oldCapacity = chunk->capacity;
		//需要重新分配capacity
		chunk->capacity = GROW_CAPACITY(oldCapacity);
		//
		chunk->code = GROW_ARRAY(uint8_t, chunk->code, oldCapacity, chunk->capacity);
		chunk->line = GROW_ARRAY(int, chunk->line, oldCapacity, chunk->capacity);
	}
	chunk->code[chunk->count] = code;
	chunk->line[chunk->count] = line;
	chunk->count++;
}

void FreeChunk(Chunk* chunk)
{
	FREE_ARRAY(uint8_t, chunk->code, chunk->capacity);
	freeValueArray(&chunk->constants);
	InitChunk(chunk);
}

//return the index where the constant was appended so that we can locate that same constant later

int addConstant(Chunk* chunk, Value value)
{
	writeValueArray(&chunk->constants, value);
	return chunk->constants.count - 1;
}