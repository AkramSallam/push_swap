#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdlib.h>
#include <unistd.h>
#include "libft.h"

typedef struct s_element 
{
	int	value;
	int	index;
	struct s_element *next;
	struct s_element *prev;
} t_element;

typedef struct s_stack
{
	t_element *top;
	int size;
} t_stack;

#endif
