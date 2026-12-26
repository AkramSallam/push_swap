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
		if (!isValid(argv[i]) || !to_int(argv[i], &n))
		{
			write(2, "Error\n", 6);
			freeStack(&ctx.a);
			return (1);
		}
		if (checkDup(&ctx.a, n))
		{
			write(2, "Error\n", 6);
			freeStack(&ctx.a);
			return (1);
		}
		// fill in stack A 
		e = newElement(n);
		if (!e)
		{
			write(2, "Error\n", 6);
			freeStack(&ctx.a);
			return (1);
		}
		addBottom(&ctx.a, e);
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