#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <string.h>

/*
 * Each test function:
 * 1. Creates a test string
 * 2. Calls the real strlen() (from libc)
 * 3. Calls YOUR ft_strlen() (from libft)
 * 4. Uses assert_equal() to compare the results
 */

void	test_strlen_basic(void)
{
	const char	*str = "Hello, World!";
	size_t		expected;
	size_t		actual;

	expected = strlen(str);
	actual = ft_strlen(str);
	assert_equal(expected, actual, "test_strlen_basic");
}

void	test_strlen_empty(void)
{
	const char	*str = "";
	size_t		expected;
	size_t		actual;

	expected = strlen(str);
	actual = ft_strlen(str);
	assert_equal(expected, actual, "test_strlen_empty");
}

void	test_strlen_single_char(void)
{
	const char	*str = "a";
	size_t		expected;
	size_t		actual;

	expected = strlen(str);
	actual = ft_strlen(str);
	assert_equal(expected, actual, "test_strlen_single_char");
}

void	test_strlen_long(void)
{
	const char	*str = "This is a much longer string to test the function with more characters and see if it handles longer inputs correctly.";
	size_t		expected;
	size_t		actual;

	expected = strlen(str);
	actual = ft_strlen(str);
	assert_equal(expected, actual, "test_strlen_long");
}

void	test_strlen_special_chars(void)
{
	const char	*str = "123!@#$%^&*()_+-=[]{}|;':\",./<>?";
	size_t		expected;
	size_t		actual;

	expected = strlen(str);
	actual = ft_strlen(str);
	assert_equal(expected, actual, "test_strlen_special_chars");
}

void	test_strlen_with_spaces(void)
{
	const char	*str = "   spaces   everywhere   ";
	size_t		expected;
	size_t		actual;

	expected = strlen(str);
	actual = ft_strlen(str);
	assert_equal(expected, actual, "test_strlen_with_spaces");
}

void	test_strlen_whitespace(void)
{
	const char	*str = "Line1\nLine2\tTabbed";
	size_t		expected;
	size_t		actual;

	expected = strlen(str);
	actual = ft_strlen(str);
	assert_equal(expected, actual, "test_strlen_whitespace");
}

/*
 * run_strlen_tests: Run all ft_strlen tests
 * 
 * This function is called by the test runner (test_runner.c)
 * It calls each individual test function one by one
 */
void	run_strlen_tests(void)
{
	test_strlen_basic();
	test_strlen_empty();
	test_strlen_single_char();
	test_strlen_long();
	test_strlen_special_chars();
	test_strlen_with_spaces();
	test_strlen_whitespace();
}

