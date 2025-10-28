//IsValidNum.c
#include "IsValidNum.h"
//函数功能
//函数参数
//函数返回值
int IsValidNum (int number)
{
    if (number >= MIN_NUMBER && number <= MAX_NUMBER)
        return 1;
    else
        return 0;
}
