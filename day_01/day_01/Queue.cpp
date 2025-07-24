#include"Queue.h"
namespace zsy
{
	void QueueInit(Queue* pq)
	{
		assert(pq);
		pq->phead = NULL;
		pq->ptail = NULL;
		pq->size = 0;
	}
	// ...
}