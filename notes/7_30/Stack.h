#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>

typedef int SLDataType;
typedef struct Stack
{
	SLDataType* a;//数组
	int top;
	int capacity;
}ST;

//栈的初始化和销毁
void STInit(ST* pst);
void STDestroy(ST* pst);

//入栈 出栈
void STPush(ST* pst, SLDataType x);
void STPop(ST* pst);

//取栈顶元素
SLDataType STTop(ST* pst);

//栈的判空
bool STEmpty(ST* pst);

//获取数据个数
int STSzie(ST* pst);
