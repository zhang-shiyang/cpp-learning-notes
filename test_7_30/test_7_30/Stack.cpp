#include"Stack.h"

//void STInit(ST* pst)
//{
//	assert(pst);
//
//	pst->a = NULL;
//	pst->top = 0;
//	pst->capacity = 0;
//}
//
//void STDestroy(ST* pst)
//{
//	assert(pst);
//
//	free(pst->a);
//	pst->a = NULL;
//	pst->top = pst->capacity = 0;
//}
//
//void STPush(ST* pst, SLDataType x)
//{
//	assert(pst);
//
//	//À©ÈÝ
//	if (pst->top == pst->capacity)
//	{
//		int newcapacity = pst->capacity == 0 ? 4 : 2 * pst->capacity;
//		SLDataType* tmp = (SLDataType*)realloc(pst->a, newcapacity * sizeof(SLDataType));
//		if (tmp == NULL)
//		{
//			perror("realloc fail");
//			return;
//		}
//
//		pst->a = tmp;
//		pst->capacity = newcapacity;
//	}
//
//	pst->a[pst->top] = x;
//	pst->top++;
//}
//
//void STPop(ST* pst)
//{
//	assert(pst);
//	assert(pst->top > 0);
//
//	pst->top--;
//}
//
//SLDataType STTop(ST* pst)
//{
//	assert(pst);
//	assert(pst->top > 0);
//
//	return pst->a[pst->top-1];
//}
//
//bool STEmpty(ST* pst)
//{
//	assert(pst);
//
//	return pst->top == 0;
//}
//
//int STSize(ST* pst)
//{
//	assert(pst);
//
//	return pst->top;
//}



