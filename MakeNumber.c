//MakeNumber.c
#include <stdlib.h>
#include <assert.h>
#include "MakeNumber.h"
//函数功能：
//函数参数：
//函数返回值：
int MakeNumber (void)
{
    int number;
    number = (rand() % (MAX_NUMBER - MIN_NUMBER + 1)) + MIN_NUMBER;
    assert(number >= MIN_NUMBER && number <= MAX_NUMBER);
    return number;
}
