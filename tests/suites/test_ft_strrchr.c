#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <string.h>

/*
 * strrchr tests: Locate LAST occurrence of character in string
 * Compare ft_strrchr against standard strrchr
 * 
 * Like strchr, but searches from the end (returns pointer to last match)
 */

void	test_strrchr_basic(void)
{
	char		str[] = "Hello, World!";
	char		*result1;
	char		*result2;

	result1 = strrchr(str, 'o');
	result2 = ft_strrchr(str, 'o');

	/* Should find LAST 'o' (in "World"), not first (in "Hello") */
	assert_equal(result1 - str, result2 - str, "test_strrchr_basic");
}

void	test_strrchr_first_char(void)
{
	char		str[] = "Hello";
	char		*result1;
	char		*result2;

	result1 = strrchr(str, 'H');
	result2 = ft_strrchr(str, 'H');

	assert_equal(result1 - str, result2 - str, "test_strrchr_first");
}

void	test_strrchr_last_char(void)
{
	char		str[] = "Hello";
	char		*result1;
	char		*result2;

	result1 = strrchr(str, 'o');
	result2 = ft_strrchr(str, 'o');

	assert_equal(result1 - str, result2 - str, "test_strrchr_last");
}

void	test_strrchr_null_terminator(void)
{
	char		str[] = "Hello";
	char		*result1;
	char		*result2;

	result1 = strrchr(str, '\0');
	result2 = ft_strrchr(str, '\0');

	assert_equal(result1 - str, result2 - str, "test_strrchr_null");
}

void	test_strrchr_not_found(void)
{
	char		str[] = "Hello";
	char		*result1;
	char		*result2;

	result1 = strrchr(str, 'X');
	result2 = ft_strrchr(str, 'X');

	assert_equal(result1 == NULL, result2 == NULL, "test_strrchr_not_found");
}

void	test_strrchr_empty_string(void)
{
	char		str[] = "";
	char		*result1;
	char		*result2;

	result1 = strrchr(str, '\0');
	result2 = ft_strrchr(str, '\0');

	assert_equal(result1 - str, result2 - str, "test_strrchr_empty_null");

	result1 = strrchr(str, 'a');
	result2 = ft_strrchr(str, 'a');

	assert_equal(result1 == NULL, result2 == NULL, "test_strrchr_empty_char");
}

void	test_strrchr_multiple_occurrences(void)
{
	char		str[] = "Hello World o!";
	char		*result1;
	char		*result2;

	/* Should find LAST 'o' */
	result1 = strrchr(str, 'o');
	result2 = ft_strrchr(str, 'o');

	assert_equal(result1 - str, result2 - str, "test_strrchr_multiple");
	assert_equal(*result1, 'o', "test_strrchr_multiple_value");
}

void	test_strrchr_single_occurrence(void)
{
	char		str[] = "Hello World!";
	char		*result1;
	char		*result2;

	/* Only one 'W' - should still work */
	result1 = strrchr(str, 'W');
	result2 = ft_strrchr(str, 'W');

	assert_equal(result1 - str, result2 - str, "test_strrchr_single");
}

void	run_strrchr_tests(void)
{
	test_strrchr_basic();
	test_strrchr_first_char();
	test_strrchr_last_char();
	test_strrchr_null_terminator();
	test_strrchr_not_found();
	test_strrchr_empty_string();
	test_strrchr_multiple_occurrences();
	test_strrchr_single_occurrence();
}

