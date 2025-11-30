#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <string.h>

/*
 * memmove tests: Copy memory area (handles overlapping)
 * Compare ft_memmove against standard memmove
 * 
 * Note: memmove is like memcpy but safely handles overlapping regions
 */

void	test_memmove_basic(void)
{
	char	str1[] = "Hello, World!";
	char	str2[] = "Hello, World!";

	memmove(str1 + 5, str1, 5);
	ft_memmove(str2 + 5, str2, 5);

	assert_equal(memcmp(str1, str2, sizeof(str1)), 0, "test_memmove_basic");
}

void	test_memmove_overlap_forward(void)
{
	char	str1[] = "123456789";
	char	str2[] = "123456789";

	/* Copy forward with overlap: src < dst */
	memmove(str1 + 2, str1, 5);
	ft_memmove(str2 + 2, str2, 5);

	assert_equal(memcmp(str1, str2, sizeof(str1)), 0, "test_memmove_overlap_fwd");
}

void	test_memmove_overlap_backward(void)
{
	char	str1[] = "123456789";
	char	str2[] = "123456789";

	/* Copy backward with overlap: src > dst */
	memmove(str1, str1 + 2, 5);
	ft_memmove(str2, str2 + 2, 5);

	assert_equal(memcmp(str1, str2, sizeof(str1)), 0, "test_memmove_overlap_bwd");
}

void	test_memmove_no_overlap(void)
{
	char	src[] = "Source";
	char	dst1[20];
	char	dst2[20];

	memset(dst1, 'X', 20);
	memset(dst2, 'X', 20);

	memmove(dst1, src, strlen(src) + 1);
	ft_memmove(dst2, src, strlen(src) + 1);

	assert_equal(memcmp(dst1, dst2, 20), 0, "test_memmove_no_overlap");
}

void	test_memmove_zero_bytes(void)
{
	char	str1[] = "Test";
	char	str2[] = "Test";

	memmove(str1 + 1, str1, 0);
	ft_memmove(str2 + 1, str2, 0);

	assert_equal(memcmp(str1, str2, sizeof(str1)), 0, "test_memmove_zero");
}

void	test_memmove_single_byte(void)
{
	char	str1[] = "ABCDEFGH";
	char	str2[] = "ABCDEFGH";

	memmove(str1 + 3, str1, 1);
	ft_memmove(str2 + 3, str2, 1);

	assert_equal(memcmp(str1, str2, sizeof(str1)), 0, "test_memmove_single");
}

void	test_memmove_same_address(void)
{
	char	str1[] = "Same address test";
	char	str2[] = "Same address test";

	/* Moving to same location should be safe */
	memmove(str1, str1, strlen(str1));
	ft_memmove(str2, str2, strlen(str2));

	assert_equal(memcmp(str1, str2, sizeof(str1)), 0, "test_memmove_same_addr");
}

void	test_memmove_return_value(void)
{
	char	str1[] = "Return test";
	char	str2[] = "Return test";
	void	*ret1;
	void	*ret2;

	ret1 = memmove(str1 + 2, str1, 5);
	ret2 = ft_memmove(str2 + 2, str2, 5);

	/* Both should return pointer to destination */
	assert_equal(ret1 == (str1 + 2), ret2 == (str2 + 2), "test_memmove_return");
}

void	run_memmove_tests(void)
{
	test_memmove_basic();
	test_memmove_overlap_forward();
	test_memmove_overlap_backward();
	test_memmove_no_overlap();
	test_memmove_zero_bytes();
	test_memmove_single_byte();
	test_memmove_same_address();
	test_memmove_return_value();
}

