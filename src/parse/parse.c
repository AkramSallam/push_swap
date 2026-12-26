#include "push_swap.h"

int addNum(t_context *ctx, char *str)
{
	t_element *e;
	int n;

	if (!isValid(str) || !to_int(str, &n))
		return (0);
	if (checkDup(&ctx->a, n))
		return (0);
	e = newElement(n);
	if (!e)
		return (0);
	addBottom(&ctx->a, e);
	return (1);
}

void freeNums(char **nums)
{
	int	i;

	i = 0;
	while (nums[i])
	{
		free(nums[i]);
		i++;
	}
	free(nums);
}

int parseArg(t_context *ctx, char *arg)
{
	char **nums;
	int i;

	nums = ft_split(arg, ' ');
	if (!nums)
		return (0);
	if (!nums[0])
	{
		freeNums(nums);
		return (0);
	}
	i = 0;
	while(nums[i])
	{
		if (!addNum(ctx, nums[i]))
		{
			freeNums(nums);
			return (0);
		}
		i++;
	}
	freeNums(nums);
	return (1);
}

int parseFlag(t_context *ctx, char *arg)
{
	if (ft_strncmp(arg, "--simple", 9) == 0)
		ctx->strategy = SIMPLE;
	else if (ft_strncmp(arg, "--medium", 9) == 0)
		ctx->strategy = MEDIUM;
	else if (ft_strncmp(arg, "--complex", 10) == 0)
		ctx->strategy = COMPLEX;
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		ctx->strategy = ADAPTIVE;
	else if (ft_strncmp(arg, "--bench", 8) == 0)
		ctx->bench = 1;
	else
		return (0);
	return (1);
}