#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <string.h>

/*
 * memcmp tests: Compare memory areas
 * Compare ft_memcmp against standard memcmp
 * 
 * Returns: 0 if equal, negative if s1 < s2, positive if s1 > s2
 * Compares as unsigned char, doesn't stop at null terminator
 */

void	test_memcmp_equal(void)
{
	char	s1[] = "Hello";
	char	s2[] = "Hello";
	int		result1;
	int		result2;

	result1 = memcmp(s1, s2, 5);
	result2 = ft_memcmp(s1, s2, 5);

	assert_equal(result1 == 0, result2 == 0, "test_memcmp_equal");
}

void	test_memcmp_different(void)
{
	char	s1[] = "Hello";
	char	s2[] = "World";
	int		result1;
	int		result2;

	result1 = memcmp(s1, s2, 5);
	result2 = ft_memcmp(s1, s2, 5);

	/* Both should be negative (H < W) */
	assert_equal(result1 < 0, result2 < 0, "test_memcmp_different");
}

void	test_memcmp_partial(void)
{
	char	s1[] = "Hello World";
	char	s2[] = "Hello";
	int		result1;
	int		result2;

	/* Compare only first 5 bytes */
	result1 = memcmp(s1, s2, 5);
	result2 = ft_memcmp(s1, s2, 5);

	assert_equal(result1 == 0, result2 == 0, "test_memcmp_partial");
}

void	test_memcmp_n_zero(void)
{
	char	s1[] = "Hello";
	char	s2[] = "World";
	int		result1;
	int		result2;

	/* Compare 0 bytes - always equal */
	result1 = memcmp(s1, s2, 0);
	result2 = ft_memcmp(s1, s2, 0);

	assert_equal(result1 == 0, result2 == 0, "test_memcmp_zero");
}

void	test_memcmp_with_nulls(void)
{
	char	s1[] = "Hello\0World";
	char	s2[] = "Hello\0Test!";
	int		result1;
	int		result2;

	/* memcmp doesn't stop at null - compares all 12 bytes */
	result1 = memcmp(s1, s2, 12);
	result2 = ft_memcmp(s1, s2, 12);

	/* Should differ (World vs Test) */
	assert_equal(result1 > 0, result2 > 0, "test_memcmp_with_nulls");
}

void	test_memcmp_binary_data(void)
{
	unsigned char	data1[] = {0x00, 0xFF, 0x42, 0xAB};
	unsigned char	data2[] = {0x00, 0xFF, 0x42, 0xAB};
	int				result1;
	int				result2;

	result1 = memcmp(data1, data2, 4);
	result2 = ft_memcmp(data1, data2, 4);

	assert_equal(result1 == 0, result2 == 0, "test_memcmp_binary");
}

void	test_memcmp_differ_at_start(void)
{
	char	s1[] = "Aello";
	char	s2[] = "Hello";
	int		result1;
	int		result2;

	result1 = memcmp(s1, s2, 5);
	result2 = ft_memcmp(s1, s2, 5);

	/* A < H */
	assert_equal(result1 < 0, result2 < 0, "test_memcmp_start");
}

void	test_memcmp_differ_at_end(void)
{
	char	s1[] = "Hello!";
	char	s2[] = "Hello?";
	int		result1;
	int		result2;

	/* Compare first 5 - equal */
	result1 = memcmp(s1, s2, 5);
	result2 = ft_memcmp(s1, s2, 5);
	assert_equal(result1 == 0, result2 == 0, "test_memcmp_end_5");

	/* Compare all 6 - different */
	result1 = memcmp(s1, s2, 6);
	result2 = ft_memcmp(s1, s2, 6);
	assert_equal(result1 < 0, result2 < 0, "test_memcmp_end_6");
}

void	run_memcmp_tests(void)
{
	test_memcmp_equal();
	test_memcmp_different();
	test_memcmp_partial();
	test_memcmp_n_zero();
	test_memcmp_with_nulls();
	test_memcmp_binary_data();
	test_memcmp_differ_at_start();
	test_memcmp_differ_at_end();
}

