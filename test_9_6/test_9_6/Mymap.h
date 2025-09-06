#pragma once

#include"RBTree.h"

namespace zsy
{
	template<class K>
	class set
	{
		//·Âº¯Êý
		struct SetKeyOfT 
		{
			const K& operator()(const K& key)
			{
				return key;
			}
		};

	public:
		typedef RBTree<K, const K, SetKeyOfT>::Iterator iterator;
		typedef RBTree<K, const K, SetKeyOfT>::ConstIterator const_iterator;


}