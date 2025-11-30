#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <string.h>

/*
 * strlcpy tests: Size-bounded string copy
 * Compare ft_strlcpy against standard strlcpy (BSD function)
 * 
 * Returns: total length of string it tried to create (length of src)
 * Copies at most dstsize - 1 characters, always null-terminates
 */

void	test_strlcpy_basic(void)
{
	char		src[] = "Hello";
	char		dst1[20];
	char		dst2[20];
	size_t		ret1;
	size_t		ret2;

	memset(dst1, 'X', 20);
	memset(dst2, 'X', 20);

	ret1 = strlcpy(dst1, src, 20);
	ret2 = ft_strlcpy(dst2, src, 20);

	assert_equal(ret1, ret2, "test_strlcpy_basic_return");
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcpy_basic_content");
}

void	test_strlcpy_truncation(void)
{
	char		src[] = "This is a long string";
	char		dst1[10];
	char		dst2[10];
	size_t		ret1;
	size_t		ret2;

	ret1 = strlcpy(dst1, src, 10);
	ret2 = ft_strlcpy(dst2, src, 10);

	assert_equal(ret1, ret2, "test_strlcpy_trunc_return");
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcpy_trunc_content");
	/* Both should return strlen(src), not what was copied */
	assert_equal(ret1, strlen(src), "test_strlcpy_trunc_srclen");
}

void	test_strlcpy_exact_fit(void)
{
	char		src[] = "12345";
	char		dst1[6];
	char		dst2[6];
	size_t		ret1;
	size_t		ret2;

	ret1 = strlcpy(dst1, src, 6);
	ret2 = ft_strlcpy(dst2, src, 6);

	assert_equal(ret1, ret2, "test_strlcpy_exact_return");
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcpy_exact_content");
}

void	test_strlcpy_size_zero(void)
{
	char		src[] = "Test";
	char		dst1[10] = "xxxxxxxxx";
	char		dst2[10] = "xxxxxxxxx";
	size_t		ret1;
	size_t		ret2;

	ret1 = strlcpy(dst1, src, 0);
	ret2 = ft_strlcpy(dst2, src, 0);

	assert_equal(ret1, ret2, "test_strlcpy_zero_return");
	/* dst should be unchanged when size is 0 */
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcpy_zero_unchanged");
}

void	test_strlcpy_size_one(void)
{
	char		src[] = "Test";
	char		dst1[10] = "xxxxxxxxx";
	char		dst2[10] = "xxxxxxxxx";
	size_t		ret1;
	size_t		ret2;

	ret1 = strlcpy(dst1, src, 1);
	ret2 = ft_strlcpy(dst2, src, 1);

	assert_equal(ret1, ret2, "test_strlcpy_one_return");
	/* Should copy 0 chars and add null terminator */
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcpy_one_content");
	assert_equal(dst1[0], '\0', "test_strlcpy_one_null");
}

void	test_strlcpy_empty_src(void)
{
	char		src[] = "";
	char		dst1[10];
	char		dst2[10];
	size_t		ret1;
	size_t		ret2;

	memset(dst1, 'X', 10);
	memset(dst2, 'X', 10);

	ret1 = strlcpy(dst1, src, 10);
	ret2 = ft_strlcpy(dst2, src, 10);

	assert_equal(ret1, ret2, "test_strlcpy_empty_return");
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcpy_empty_content");
	assert_equal(ret1, 0, "test_strlcpy_empty_zero");
}

void	run_strlcpy_tests(void)
{
	test_strlcpy_basic();
	test_strlcpy_truncation();
	test_strlcpy_exact_fit();
	test_strlcpy_size_zero();
	test_strlcpy_size_one();
	test_strlcpy_empty_src();
}

