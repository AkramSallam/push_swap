#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdlib.h>
#include <unistd.h>
# include <limits.h>
#include <stdio.h>
#include "libft/libft.h"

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
	t_element *bottom;
	int size;
} t_stack;

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	OP_COUNT
}	t_op;

typedef enum e_strategy
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}	t_strategy;

typedef struct s_context
{
	t_stack		a;
	t_stack		b;
	int			counts[OP_COUNT];
	t_strategy	strategy;
	int			bench;
	double		disorder;
}	t_context;

int isValid(char *str);
int to_int(char *str, int *num);
t_element	*newElement(int value);
void addBottom(t_stack *s, t_element *e);
void freeStack(t_stack *s);
int checkDup(t_stack *s, int value);
int addNum(t_context *ctx, char *str);
int parseArg(t_context *ctx, char *arg);
int parseFlag(t_context *ctx, char *arg);
void swap(t_stack *s);
void push(t_stack *from, t_stack *to);
void rotate(t_stack *s);
void reverse(t_stack *s);
void record(t_context *ctx, t_op op, char *name);
void sa(t_context *ctx);
void sb(t_context *ctx);
void ss(t_context *ctx);
void pa(t_context *ctx);
void pb(t_context *ctx);
void ra(t_context *ctx);
void rb(t_context *ctx);
void rr(t_context *ctx);
void rra(t_context *ctx);
void rrb(t_context *ctx);
void rrr(t_context *ctx);
double calcDisorder(t_stack *s);

#endif
