#include "push_swap.h"

int main(int argc, char **argv)
{
	int i;
	t_context ctx;
	t_element *e;

	if (argc < 2)
		return (0);
	i = 1;
	ft_bzero(&ctx, sizeof(ctx)); // initialize the context structure to zero
	while (i < argc)
	{
		if (!parseFlag(&ctx, argv[i]) && !parseArg(&ctx, argv[i]))
		{
			write(2, "Error\n", 6);
			freeStack(&ctx.a);
			return (1);
		}
		i++;
	}
	// this part is only for testing
	e = ctx.a.top;
	while (e)
	{
		printf("%d\n", e->value);
		e = e->next;
	}
	printf("strategy: %d, bench: %d\n", ctx.strategy, ctx.bench);
	freeStack(&ctx.a);
	freeStack(&ctx.b);
	return 0;
}