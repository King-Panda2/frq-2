#ifndef CONDVAR_H
#define CONDVAR_H
#include "spinlock.h"

struct condvar{

	struct spinlock lk;
};
#endif
