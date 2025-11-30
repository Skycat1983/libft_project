#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <ctype.h>

/*
 * isalpha tests: Check if character is alphabetic (a-z, A-Z)
 * Compare ft_isalpha against standard isalpha
 */

void	test_isalpha_lowercase(void)
{
	assert_equal(!!isalpha('a'), !!ft_isalpha('a'), "test_isalpha_lowercase_a");
	assert_equal(!!isalpha('m'), !!ft_isalpha('m'), "test_isalpha_lowercase_m");
	assert_equal(!!isalpha('z'), !!ft_isalpha('z'), "test_isalpha_lowercase_z");
}

void	test_isalpha_uppercase(void)
{
	assert_equal(!!isalpha('A'), !!ft_isalpha('A'), "test_isalpha_uppercase_A");
	assert_equal(!!isalpha('M'), !!ft_isalpha('M'), "test_isalpha_uppercase_M");
	assert_equal(!!isalpha('Z'), !!ft_isalpha('Z'), "test_isalpha_uppercase_Z");
}

void	test_isalpha_digits(void)
{
	assert_equal(!!isalpha('0'), !!ft_isalpha('0'), "test_isalpha_digit_0");
	assert_equal(!!isalpha('5'), !!ft_isalpha('5'), "test_isalpha_digit_5");
	assert_equal(!!isalpha('9'), !!ft_isalpha('9'), "test_isalpha_digit_9");
}

void	test_isalpha_special(void)
{
	assert_equal(!!isalpha(' '), !!ft_isalpha(' '), "test_isalpha_space");
	assert_equal(!!isalpha('!'), !!ft_isalpha('!'), "test_isalpha_exclamation");
	assert_equal(!!isalpha('@'), !!ft_isalpha('@'), "test_isalpha_at");
	assert_equal(!!isalpha('\n'), !!ft_isalpha('\n'), "test_isalpha_newline");
	assert_equal(!!isalpha('\t'), !!ft_isalpha('\t'), "test_isalpha_tab");
}

void	test_isalpha_boundaries(void)
{
	assert_equal(!!isalpha(0), !!ft_isalpha(0), "test_isalpha_null");
	assert_equal(!!isalpha(127), !!ft_isalpha(127), "test_isalpha_del");
	assert_equal(!!isalpha(-1), !!ft_isalpha(-1), "test_isalpha_negative");
}

void	run_isalpha_tests(void)
{
	test_isalpha_lowercase();
	test_isalpha_uppercase();
	test_isalpha_digits();
	test_isalpha_special();
	test_isalpha_boundaries();
}

