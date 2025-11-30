#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <ctype.h>

/*
 * isalnum tests: Check if character is alphanumeric (a-z, A-Z, 0-9)
 * Compare ft_isalnum against standard isalnum
 */

void	test_isalnum_lowercase(void)
{
	assert_equal(!!isalnum('a'), !!ft_isalnum('a'), "test_isalnum_lowercase_a");
	assert_equal(!!isalnum('m'), !!ft_isalnum('m'), "test_isalnum_lowercase_m");
	assert_equal(!!isalnum('z'), !!ft_isalnum('z'), "test_isalnum_lowercase_z");
}

void	test_isalnum_uppercase(void)
{
	assert_equal(!!isalnum('A'), !!ft_isalnum('A'), "test_isalnum_uppercase_A");
	assert_equal(!!isalnum('M'), !!ft_isalnum('M'), "test_isalnum_uppercase_M");
	assert_equal(!!isalnum('Z'), !!ft_isalnum('Z'), "test_isalnum_uppercase_Z");
}

void	test_isalnum_digits(void)
{
	assert_equal(!!isalnum('0'), !!ft_isalnum('0'), "test_isalnum_digit_0");
	assert_equal(!!isalnum('5'), !!ft_isalnum('5'), "test_isalnum_digit_5");
	assert_equal(!!isalnum('9'), !!ft_isalnum('9'), "test_isalnum_digit_9");
}

void	test_isalnum_special(void)
{
	assert_equal(!!isalnum(' '), !!ft_isalnum(' '), "test_isalnum_space");
	assert_equal(!!isalnum('!'), !!ft_isalnum('!'), "test_isalnum_exclamation");
	assert_equal(!!isalnum('@'), !!ft_isalnum('@'), "test_isalnum_at");
	assert_equal(!!isalnum('#'), !!ft_isalnum('#'), "test_isalnum_hash");
	assert_equal(!!isalnum('\n'), !!ft_isalnum('\n'), "test_isalnum_newline");
}

void	test_isalnum_boundaries(void)
{
	assert_equal(!!isalnum(0), !!ft_isalnum(0), "test_isalnum_null");
	assert_equal(!!isalnum(47), !!ft_isalnum(47), "test_isalnum_before_0");
	assert_equal(!!isalnum(58), !!ft_isalnum(58), "test_isalnum_after_9");
	assert_equal(!!isalnum(127), !!ft_isalnum(127), "test_isalnum_del");
	assert_equal(!!isalnum(-1), !!ft_isalnum(-1), "test_isalnum_negative");
}

void	run_isalnum_tests(void)
{
	test_isalnum_lowercase();
	test_isalnum_uppercase();
	test_isalnum_digits();
	test_isalnum_special();
	test_isalnum_boundaries();
}

