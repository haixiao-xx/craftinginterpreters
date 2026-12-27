#ifndef MY_VALUE_H
#define MY_VALUE_H

#include"common.h"

typedef double Value;


typedef struct
{
	int capacity;
	int count;
	Value* value;

}ValueArray;

void initValueArray(ValueArray* array);
void writeValueArray(ValueArray* array, Value value);
void freeValueArray(ValueArray* array);
void printValue(Value value);
#endif // MY_VALUE_H

