#include"common.h"
#include"chunk.h"
#include"debug.h"
#include"vm.h"
#include<stdio.h>
int main(int argc, char* argv[])
{
	initVM();
	Chunk chunk;
	InitChunk(&chunk);

	int constant = addConstant(&chunk, 1.2);
	WriteChunk(&chunk, OP_CONSTANT,123);
	WriteChunk(&chunk, constant,123);

	constant = addConstant(&chunk, 2.2);
	WriteChunk(&chunk, OP_CONSTANT, 123);
	WriteChunk(&chunk, constant, 123);

	WriteChunk(&chunk, OP_ADD, 123);

	//WriteChunk(&chunk, OP_NEGATE, 123);
	WriteChunk(&chunk, OP_RETURN,124);

	disassembleChunk(&chunk, "test chunk");
	interpret(&chunk);

	freeVM();
	FreeChunk(&chunk);
	return 0;
}