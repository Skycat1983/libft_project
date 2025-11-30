#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <string.h>

/*
 * memcpy tests: Copy memory area (non-overlapping)
 * Compare ft_memcpy against standard memcpy
 */

void	test_memcpy_basic(void)
{
	char	src[] = "Hello, World!";
	char	dst1[50];
	char	dst2[50];

	memset(dst1, 'X', 50);
	memset(dst2, 'X', 50);

	memcpy(dst1, src, strlen(src) + 1);
	ft_memcpy(dst2, src, strlen(src) + 1);

	assert_equal(memcmp(dst1, dst2, 50), 0, "test_memcpy_basic");
}

void	test_memcpy_numbers(void)
{
	int		src[] = {1, 2, 3, 4, 5};
	int		dst1[10];
	int		dst2[10];

	memset(dst1, 0, sizeof(dst1));
	memset(dst2, 0, sizeof(dst2));

	memcpy(dst1, src, sizeof(src));
	ft_memcpy(dst2, src, sizeof(src));

	assert_equal(memcmp(dst1, dst2, sizeof(dst1)), 0, "test_memcpy_numbers");
}

void	test_memcpy_partial(void)
{
	char	src[] = "ABCDEFGHIJ";
	char	dst1[20] = "xxxxxxxxxxxxxxxxxxxx";
	char	dst2[20] = "xxxxxxxxxxxxxxxxxxxx";

	memcpy(dst1, src, 5);
	ft_memcpy(dst2, src, 5);

	assert_equal(memcmp(dst1, dst2, 20), 0, "test_memcpy_partial");
}

void	test_memcpy_zero_bytes(void)
{
	char	src[] = "Test";
	char	dst1[20] = "xxxxxxxxxxxxxxxxxxxx";
	char	dst2[20] = "xxxxxxxxxxxxxxxxxxxx";

	memcpy(dst1, src, 0);
	ft_memcpy(dst2, src, 0);

	assert_equal(memcmp(dst1, dst2, 20), 0, "test_memcpy_zero");
}

void	test_memcpy_single_byte(void)
{
	char	src[] = "A";
	char	dst1[10] = "zzzzzzzzz";
	char	dst2[10] = "zzzzzzzzz";

	memcpy(dst1, src, 1);
	ft_memcpy(dst2, src, 1);

	assert_equal(memcmp(dst1, dst2, 10), 0, "test_memcpy_single");
}

void	test_memcpy_large(void)
{
	char	src[500];
	char	dst1[500];
	char	dst2[500];

	memset(src, 'L', 500);
	memset(dst1, 'X', 500);
	memset(dst2, 'X', 500);

	memcpy(dst1, src, 500);
	ft_memcpy(dst2, src, 500);

	assert_equal(memcmp(dst1, dst2, 500), 0, "test_memcpy_large");
}

void	test_memcpy_return_value(void)
{
	char	src[] = "Return test";
	char	dst1[20];
	char	dst2[20];
	void	*ret1;
	void	*ret2;

	ret1 = memcpy(dst1, src, strlen(src) + 1);
	ret2 = ft_memcpy(dst2, src, strlen(src) + 1);

	/* Both should return pointer to destination */
	assert_equal(ret1 == dst1, ret2 == dst2, "test_memcpy_return");
}

void	run_memcpy_tests(void)
{
	test_memcpy_basic();
	test_memcpy_numbers();
	test_memcpy_partial();
	test_memcpy_zero_bytes();
	test_memcpy_single_byte();
	test_memcpy_large();
	test_memcpy_return_value();
}

