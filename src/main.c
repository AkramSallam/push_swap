#include "push_swap.h"

int main(int argc, char **argv)
{
	int n;

	if (argc < 2)
		return (0);
	if (!isValid(argv[1]) || !to_int(argv[1], &n))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	
	ft_putnbr_fd(n, 1);

	return 0;
}