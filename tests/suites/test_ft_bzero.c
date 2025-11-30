#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <strings.h>
#include <string.h>

/*
 * bzero tests: Set memory to zero
 * Compare ft_bzero against standard bzero
 * 
 * Note: bzero returns void, so we compare memory contents
 */

void	test_bzero_basic(void)
{
	char	buf1[50] = "AAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA";
	char	buf2[50] = "AAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA";

	bzero(buf1, 10);
	ft_bzero(buf2, 10);
	assert_equal(memcmp(buf1, buf2, 50), 0, "test_bzero_basic");
}

void	test_bzero_full_buffer(void)
{
	char	buf1[100];
	char	buf2[100];

	memset(buf1, 'X', 100);
	memset(buf2, 'X', 100);

	bzero(buf1, 100);
	ft_bzero(buf2, 100);
	assert_equal(memcmp(buf1, buf2, 100), 0, "test_bzero_full");
}

void	test_bzero_single_byte(void)
{
	char	buf1[10] = "ZZZZZZZZZ";
	char	buf2[10] = "ZZZZZZZZZ";

	bzero(buf1, 1);
	ft_bzero(buf2, 1);
	assert_equal(memcmp(buf1, buf2, 10), 0, "test_bzero_single");
}

void	test_bzero_zero_length(void)
{
	char	buf1[20] = "AAAAAAAAAAAAAAAAAA";
	char	buf2[20] = "AAAAAAAAAAAAAAAAAA";

	bzero(buf1, 0);
	ft_bzero(buf2, 0);
	assert_equal(memcmp(buf1, buf2, 20), 0, "test_bzero_zero_len");
}

void	test_bzero_middle(void)
{
	char	buf1[30];
	char	buf2[30];

	memset(buf1, 'M', 30);
	memset(buf2, 'M', 30);

	bzero(buf1 + 10, 10);
	ft_bzero(buf2 + 10, 10);
	assert_equal(memcmp(buf1, buf2, 30), 0, "test_bzero_middle");
}

void	test_bzero_large(void)
{
	char	buf1[500];
	char	buf2[500];

	memset(buf1, 'L', 500);
	memset(buf2, 'L', 500);

	bzero(buf1, 500);
	ft_bzero(buf2, 500);
	assert_equal(memcmp(buf1, buf2, 500), 0, "test_bzero_large");
}

void	run_bzero_tests(void)
{
	test_bzero_basic();
	test_bzero_full_buffer();
	test_bzero_single_byte();
	test_bzero_zero_length();
	test_bzero_middle();
	test_bzero_large();
}

