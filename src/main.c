#include "push_swap.h"

int main(int argc, char **argv)
{
	int n;
	int i;
	t_context ctx;
	t_element *e;

	if (argc < 2)
		return (0);
	i = 1;
	ft_bzero(&ctx, sizeof(ctx)); // initialize the context structure to zero
	while (i < argc)
	{
		if (!addNum(&ctx, argv[i]))
			return (1);
		i++;
	}
	// this part is only for testing
	e = ctx.a.top;
	while (e)
	{
		printf("%d\n", e->value);
		e = e->next;
	}
	freeStack(&ctx.a);
	return 0;
}