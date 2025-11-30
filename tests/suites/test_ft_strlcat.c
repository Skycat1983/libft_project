#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <string.h>

/*
 * strlcat tests: Size-bounded string concatenation
 * Compare ft_strlcat against standard strlcat (BSD function)
 * 
 * Returns: total length of string it tried to create
 * Appends at most dstsize - strlen(dst) - 1 characters, always null-terminates
 */

void	test_strlcat_basic(void)
{
	char		dst1[20] = "Hello ";
	char		dst2[20] = "Hello ";
	char		src[] = "World";
	size_t		ret1;
	size_t		ret2;

	ret1 = strlcat(dst1, src, 20);
	ret2 = ft_strlcat(dst2, src, 20);

	assert_equal(ret1, ret2, "test_strlcat_basic_return");
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcat_basic_content");
}

void	test_strlcat_truncation(void)
{
	char		dst1[15] = "Hello ";
	char		dst2[15] = "Hello ";
	char		src[] = "World!!!!";
	size_t		ret1;
	size_t		ret2;

	ret1 = strlcat(dst1, src, 15);
	ret2 = ft_strlcat(dst2, src, 15);

	assert_equal(ret1, ret2, "test_strlcat_trunc_return");
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcat_trunc_content");
}

void	test_strlcat_empty_dst(void)
{
	char		dst1[20] = "";
	char		dst2[20] = "";
	char		src[] = "Test";
	size_t		ret1;
	size_t		ret2;

	ret1 = strlcat(dst1, src, 20);
	ret2 = ft_strlcat(dst2, src, 20);

	assert_equal(ret1, ret2, "test_strlcat_empty_dst_return");
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcat_empty_dst_content");
}

void	test_strlcat_empty_src(void)
{
	char		dst1[20] = "Hello";
	char		dst2[20] = "Hello";
	char		src[] = "";
	size_t		ret1;
	size_t		ret2;

	ret1 = strlcat(dst1, src, 20);
	ret2 = ft_strlcat(dst2, src, 20);

	assert_equal(ret1, ret2, "test_strlcat_empty_src_return");
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcat_empty_src_content");
}

void	test_strlcat_size_zero(void)
{
	char		dst1[20] = "Hello";
	char		dst2[20] = "Hello";
	char		src[] = "World";
	size_t		ret1;
	size_t		ret2;

	ret1 = strlcat(dst1, src, 0);
	ret2 = ft_strlcat(dst2, src, 0);

	assert_equal(ret1, ret2, "test_strlcat_zero_return");
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcat_zero_unchanged");
}

void	test_strlcat_size_at_dstlen(void)
{
	char		dst1[20] = "Hello";
	char		dst2[20] = "Hello";
	char		src[] = "World";
	size_t		ret1;
	size_t		ret2;

	/* Size equal to current dst length - no room to append */
	ret1 = strlcat(dst1, src, 5);
	ret2 = ft_strlcat(dst2, src, 5);

	assert_equal(ret1, ret2, "test_strlcat_at_dstlen_return");
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcat_at_dstlen_content");
}

void	test_strlcat_size_one_more(void)
{
	char		dst1[20] = "Hello";
	char		dst2[20] = "Hello";
	char		src[] = "World";
	size_t		ret1;
	size_t		ret2;

	/* Size = dstlen + 1, room for null terminator only */
	ret1 = strlcat(dst1, src, 6);
	ret2 = ft_strlcat(dst2, src, 6);

	assert_equal(ret1, ret2, "test_strlcat_one_more_return");
	assert_equal(strcmp(dst1, dst2), 0, "test_strlcat_one_more_content");
}

void	run_strlcat_tests(void)
{
	test_strlcat_basic();
	test_strlcat_truncation();
	test_strlcat_empty_dst();
	test_strlcat_empty_src();
	test_strlcat_size_zero();
	test_strlcat_size_at_dstlen();
	test_strlcat_size_one_more();
}

