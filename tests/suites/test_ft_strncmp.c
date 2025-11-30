#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <string.h>

/*
 * strncmp tests: Compare at most n bytes of two strings
 * Compare ft_strncmp against standard strncmp
 * 
 * Returns: 0 if equal, negative if s1 < s2, positive if s1 > s2
 * Stops at null terminator OR after n bytes, whichever comes first
 */

void	test_strncmp_equal(void)
{
	char	s1[] = "Hello";
	char	s2[] = "Hello";
	int		result1;
	int		result2;

	result1 = strncmp(s1, s2, 5);
	result2 = ft_strncmp(s1, s2, 5);

	/* Both should return 0 */
	assert_equal(result1 == 0, result2 == 0, "test_strncmp_equal");
}

void	test_strncmp_different(void)
{
	char	s1[] = "Hello";
	char	s2[] = "World";
	int		result1;
	int		result2;

	result1 = strncmp(s1, s2, 5);
	result2 = ft_strncmp(s1, s2, 5);

	/* Both should be negative (H < W) */
	assert_equal(result1 < 0, result2 < 0, "test_strncmp_different");
}

void	test_strncmp_prefix_match(void)
{
	char	s1[] = "Hello World";
	char	s2[] = "Hello";
	int		result1;
	int		result2;

	/* Compare only first 5 bytes - should be equal */
	result1 = strncmp(s1, s2, 5);
	result2 = ft_strncmp(s1, s2, 5);

	assert_equal(result1 == 0, result2 == 0, "test_strncmp_prefix");
}

void	test_strncmp_n_zero(void)
{
	char	s1[] = "Hello";
	char	s2[] = "World";
	int		result1;
	int		result2;

	/* Compare 0 bytes - should always be equal */
	result1 = strncmp(s1, s2, 0);
	result2 = ft_strncmp(s1, s2, 0);

	assert_equal(result1 == 0, result2 == 0, "test_strncmp_zero");
}

void	test_strncmp_n_greater_than_len(void)
{
	char	s1[] = "Hi";
	char	s2[] = "Hi";
	int		result1;
	int		result2;

	/* n = 10 but strings only 2 chars - should still work */
	result1 = strncmp(s1, s2, 10);
	result2 = ft_strncmp(s1, s2, 10);

	assert_equal(result1 == 0, result2 == 0, "test_strncmp_n_greater");
}

void	test_strncmp_empty_strings(void)
{
	char	s1[] = "";
	char	s2[] = "";
	int		result1;
	int		result2;

	result1 = strncmp(s1, s2, 5);
	result2 = ft_strncmp(s1, s2, 5);

	assert_equal(result1 == 0, result2 == 0, "test_strncmp_empty");
}

void	test_strncmp_one_empty(void)
{
	char	s1[] = "Hello";
	char	s2[] = "";
	int		result1;
	int		result2;

	result1 = strncmp(s1, s2, 5);
	result2 = ft_strncmp(s1, s2, 5);

	/* s1 > s2 (any char > '\0') */
	assert_equal(result1 > 0, result2 > 0, "test_strncmp_one_empty");
}

void	test_strncmp_differ_at_end(void)
{
	char	s1[] = "Hello!";
	char	s2[] = "Hello?";
	int		result1;
	int		result2;

	/* Compare first 5 - should be equal */
	result1 = strncmp(s1, s2, 5);
	result2 = ft_strncmp(s1, s2, 5);
	assert_equal(result1 == 0, result2 == 0, "test_strncmp_differ_5");

	/* Compare all 6 - should differ */
	result1 = strncmp(s1, s2, 6);
	result2 = ft_strncmp(s1, s2, 6);
	assert_equal(result1 < 0, result2 < 0, "test_strncmp_differ_6");
}

void	run_strncmp_tests(void)
{
	test_strncmp_equal();
	test_strncmp_different();
	test_strncmp_prefix_match();
	test_strncmp_n_zero();
	test_strncmp_n_greater_than_len();
	test_strncmp_empty_strings();
	test_strncmp_one_empty();
	test_strncmp_differ_at_end();
}

