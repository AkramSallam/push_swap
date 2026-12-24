#include "push_swap.h"

int main(int argc, char **argv)
{
	int n;
	int i;

	if (argc < 2)
		return (0);
	i = 1;
	while (i < argc)
	{
		if (!isValid(argv[i]) || !to_int(argv[i], &n))
		{
			write(2, "Error\n", 6);
			return (1);
		}
		i++;
	}

	return 0;
}