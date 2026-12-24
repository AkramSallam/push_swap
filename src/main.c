#include "push_swap.h"

int main(int argc, char **argv)
{
	if (argc < 2)
		return (0);
	if (!isValid(argv[1]))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	if (!to_int(argv[1], NULL))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	return 0;
}