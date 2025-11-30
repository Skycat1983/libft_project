#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <string.h>

/*
 * strchr tests: Locate first occurrence of character in string
 * Compare ft_strchr against standard strchr
 * 
 * Returns: pointer to first occurrence, or NULL if not found
 */

void	test_strchr_basic(void)
{
	char		str[] = "Hello, World!";
	char		*result1;
	char		*result2;

	result1 = strchr(str, 'W');
	result2 = ft_strchr(str, 'W');

	/* Both should point to same position (or both NULL) */
	assert_equal(result1 - str, result2 - str, "test_strchr_basic");
}

void	test_strchr_first_char(void)
{
	char		str[] = "Hello";
	char		*result1;
	char		*result2;

	result1 = strchr(str, 'H');
	result2 = ft_strchr(str, 'H');

	assert_equal(result1 - str, result2 - str, "test_strchr_first");
}

void	test_strchr_last_char(void)
{
	char		str[] = "Hello";
	char		*result1;
	char		*result2;

	result1 = strchr(str, 'o');
	result2 = ft_strchr(str, 'o');

	assert_equal(result1 - str, result2 - str, "test_strchr_last");
}

void	test_strchr_null_terminator(void)
{
	char		str[] = "Hello";
	char		*result1;
	char		*result2;

	/* strchr should find the null terminator */
	result1 = strchr(str, '\0');
	result2 = ft_strchr(str, '\0');

	assert_equal(result1 - str, result2 - str, "test_strchr_null");
	assert_equal(*result1, *result2, "test_strchr_null_value");
}

void	test_strchr_not_found(void)
{
	char		str[] = "Hello";
	char		*result1;
	char		*result2;

	result1 = strchr(str, 'X');
	result2 = ft_strchr(str, 'X');

	/* Both should return NULL */
	assert_equal(result1 == NULL, result2 == NULL, "test_strchr_not_found");
}

void	test_strchr_empty_string(void)
{
	char		str[] = "";
	char		*result1;
	char		*result2;

	/* Looking for null terminator in empty string */
	result1 = strchr(str, '\0');
	result2 = ft_strchr(str, '\0');

	assert_equal(result1 - str, result2 - str, "test_strchr_empty_null");

	/* Looking for character in empty string */
	result1 = strchr(str, 'a');
	result2 = ft_strchr(str, 'a');

	assert_equal(result1 == NULL, result2 == NULL, "test_strchr_empty_char");
}

void	test_strchr_multiple_occurrences(void)
{
	char		str[] = "Hello World";
	char		*result1;
	char		*result2;

	/* Should find FIRST occurrence of 'o' */
	result1 = strchr(str, 'o');
	result2 = ft_strchr(str, 'o');

	assert_equal(result1 - str, result2 - str, "test_strchr_multiple");
	assert_equal(*result1, 'o', "test_strchr_multiple_value");
}

void	test_strchr_special_chars(void)
{
	char		str[] = "Hello, World!";
	char		*result1;
	char		*result2;

	result1 = strchr(str, ',');
	result2 = ft_strchr(str, ',');
	assert_equal(result1 - str, result2 - str, "test_strchr_comma");

	result1 = strchr(str, ' ');
	result2 = ft_strchr(str, ' ');
	assert_equal(result1 - str, result2 - str, "test_strchr_space");

	result1 = strchr(str, '!');
	result2 = ft_strchr(str, '!');
	assert_equal(result1 - str, result2 - str, "test_strchr_exclamation");
}

void	run_strchr_tests(void)
{
	test_strchr_basic();
	test_strchr_first_char();
	test_strchr_last_char();
	test_strchr_null_terminator();
	test_strchr_not_found();
	test_strchr_empty_string();
	test_strchr_multiple_occurrences();
	test_strchr_special_chars();
}

