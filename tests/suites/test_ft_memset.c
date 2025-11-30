#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <string.h>
#include <stdio.h>

/*
 * memset tests: Fill memory with a constant byte
 * Compare ft_memset against standard memset
 * 
 * Note: We compare the memory contents after memset
 */

void	test_memset_basic(void)
{
	char	buf1[50];
	char	buf2[50];

	memset(buf1, 'A', 10);
	ft_memset(buf2, 'A', 10);
	assert_equal(memcmp(buf1, buf2, 50), 0, "test_memset_basic");
}

void	test_memset_zero(void)
{
	char	buf1[50];
	char	buf2[50];

	memset(buf1, 0, 20);
	ft_memset(buf2, 0, 20);
	assert_equal(memcmp(buf1, buf2, 50), 0, "test_memset_zero");
}

void	test_memset_full_buffer(void)
{
	char	buf1[100];
	char	buf2[100];

	memset(buf1, 'X', 100);
	ft_memset(buf2, 'X', 100);
	assert_equal(memcmp(buf1, buf2, 100), 0, "test_memset_full");
}

void	test_memset_single_byte(void)
{
	char	buf1[10] = "ZZZZZZZZZ";
	char	buf2[10] = "ZZZZZZZZZ";

	memset(buf1, 'Y', 1);
	ft_memset(buf2, 'Y', 1);
	assert_equal(memcmp(buf1, buf2, 10), 0, "test_memset_single");
}

void	test_memset_different_values(void)
{
	char	buf1[30];
	char	buf2[30];

	memset(buf1, 255, 15);
	ft_memset(buf2, 255, 15);
	assert_equal(memcmp(buf1, buf2, 30), 0, "test_memset_255");

	memset(buf1, 42, 15);
	ft_memset(buf2, 42, 15);
	assert_equal(memcmp(buf1, buf2, 30), 0, "test_memset_42");
}

void	test_memset_return_value(void)
{
	char	buf1[20];
	char	buf2[20];
	void	*ret1;
	void	*ret2;

	ret1 = memset(buf1, 'R', 10);
	ret2 = ft_memset(buf2, 'R', 10);
	
	/* Both should return pointer to start of buffer */
	assert_equal(ret1 == buf1, ret2 == buf2, "test_memset_return");
}

void	run_memset_tests(void)
{
	test_memset_basic();
	test_memset_zero();
	test_memset_full_buffer();
	test_memset_single_byte();
	test_memset_different_values();
	test_memset_return_value();
}

