#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <string.h>

/*
 * strnstr tests: Locate substring in string (with length limit)
 * Compare ft_strnstr against standard strnstr (BSD function)
 * 
 * Finds first occurrence of needle in haystack, searching at most len bytes
 * Returns pointer to start of needle in haystack, or NULL if not found
 */

void	test_strnstr_basic(void)
{
	char	haystack[] = "Hello, World!";
	char	needle[] = "World";
	char	*result1;
	char	*result2;

	result1 = strnstr(haystack, needle, strlen(haystack));
	result2 = ft_strnstr(haystack, needle, strlen(haystack));

	assert_equal(result1 - haystack, result2 - haystack, "test_strnstr_basic");
}

void	test_strnstr_at_start(void)
{
	char	haystack[] = "Hello, World!";
	char	needle[] = "Hello";
	char	*result1;
	char	*result2;

	result1 = strnstr(haystack, needle, strlen(haystack));
	result2 = ft_strnstr(haystack, needle, strlen(haystack));

	assert_equal(result1 - haystack, result2 - haystack, "test_strnstr_start");
}

void	test_strnstr_at_end(void)
{
	char	haystack[] = "Hello, World!";
	char	needle[] = "World!";
	char	*result1;
	char	*result2;

	result1 = strnstr(haystack, needle, strlen(haystack));
	result2 = ft_strnstr(haystack, needle, strlen(haystack));

	assert_equal(result1 - haystack, result2 - haystack, "test_strnstr_end");
}

void	test_strnstr_not_found(void)
{
	char	haystack[] = "Hello, World!";
	char	needle[] = "xyz";
	char	*result1;
	char	*result2;

	result1 = strnstr(haystack, needle, strlen(haystack));
	result2 = ft_strnstr(haystack, needle, strlen(haystack));

	assert_equal(result1 == NULL, result2 == NULL, "test_strnstr_not_found");
}

void	test_strnstr_empty_needle(void)
{
	char	haystack[] = "Hello, World!";
	char	needle[] = "";
	char	*result1;
	char	*result2;

	/* Empty needle should return haystack */
	result1 = strnstr(haystack, needle, strlen(haystack));
	result2 = ft_strnstr(haystack, needle, strlen(haystack));

	assert_equal(result1 == haystack, result2 == haystack, "test_strnstr_empty_needle");
}

void	test_strnstr_empty_haystack(void)
{
	char	haystack[] = "";
	char	needle[] = "test";
	char	*result1;
	char	*result2;

	result1 = strnstr(haystack, needle, 10);
	result2 = ft_strnstr(haystack, needle, 10);

	assert_equal(result1 == NULL, result2 == NULL, "test_strnstr_empty_haystack");
}

void	test_strnstr_len_too_short(void)
{
	char	haystack[] = "Hello, World!";
	char	needle[] = "World";
	char	*result1;
	char	*result2;

	/* len = 5, "World" starts at index 7 - should not be found */
	result1 = strnstr(haystack, needle, 5);
	result2 = ft_strnstr(haystack, needle, 5);

	assert_equal(result1 == NULL, result2 == NULL, "test_strnstr_len_short");
}

void	test_strnstr_len_exact(void)
{
	char	haystack[] = "Hello, World!";
	char	needle[] = "World";
	char	*result1;
	char	*result2;

	/* len = 12, just enough to find "World" */
	result1 = strnstr(haystack, needle, 12);
	result2 = ft_strnstr(haystack, needle, 12);

	assert_equal(result1 - haystack, result2 - haystack, "test_strnstr_len_exact");
}

void	test_strnstr_partial_needle_at_boundary(void)
{
	char	haystack[] = "Hello, Wor";
	char	needle[] = "World";
	char	*result1;
	char	*result2;

	/* "Wor" matches but not complete "World" - should not find */
	result1 = strnstr(haystack, needle, strlen(haystack));
	result2 = ft_strnstr(haystack, needle, strlen(haystack));

	assert_equal(result1 == NULL, result2 == NULL, "test_strnstr_partial");
}

void	test_strnstr_needle_longer_than_haystack(void)
{
	char	haystack[] = "Hi";
	char	needle[] = "Hello";
	char	*result1;
	char	*result2;

	result1 = strnstr(haystack, needle, strlen(haystack));
	result2 = ft_strnstr(haystack, needle, strlen(haystack));

	assert_equal(result1 == NULL, result2 == NULL, "test_strnstr_needle_longer");
}

void	run_strnstr_tests(void)
{
	test_strnstr_basic();
	test_strnstr_at_start();
	test_strnstr_at_end();
	test_strnstr_not_found();
	test_strnstr_empty_needle();
	test_strnstr_empty_haystack();
	test_strnstr_len_too_short();
	test_strnstr_len_exact();
	test_strnstr_partial_needle_at_boundary();
	test_strnstr_needle_longer_than_haystack();
}

