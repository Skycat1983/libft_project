#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <ctype.h>

/*
 * isdigit tests: Check if character is a digit (0-9)
 * Compare ft_isdigit against standard isdigit
 */

void	test_isdigit_digits(void)
{
	assert_equal(!!isdigit('0'), !!ft_isdigit('0'), "test_isdigit_0");
	assert_equal(!!isdigit('1'), !!ft_isdigit('1'), "test_isdigit_1");
	assert_equal(!!isdigit('5'), !!ft_isdigit('5'), "test_isdigit_5");
	assert_equal(!!isdigit('9'), !!ft_isdigit('9'), "test_isdigit_9");
}

void	test_isdigit_lowercase(void)
{
	assert_equal(!!isdigit('a'), !!ft_isdigit('a'), "test_isdigit_lowercase_a");
	assert_equal(!!isdigit('m'), !!ft_isdigit('m'), "test_isdigit_lowercase_m");
	assert_equal(!!isdigit('z'), !!ft_isdigit('z'), "test_isdigit_lowercase_z");
}

void	test_isdigit_uppercase(void)
{
	assert_equal(!!isdigit('A'), !!ft_isdigit('A'), "test_isdigit_uppercase_A");
	assert_equal(!!isdigit('M'), !!ft_isdigit('M'), "test_isdigit_uppercase_M");
	assert_equal(!!isdigit('Z'), !!ft_isdigit('Z'), "test_isdigit_uppercase_Z");
}

void	test_isdigit_special(void)
{
	assert_equal(!!isdigit(' '), !!ft_isdigit(' '), "test_isdigit_space");
	assert_equal(!!isdigit('!'), !!ft_isdigit('!'), "test_isdigit_exclamation");
	assert_equal(!!isdigit('/'), !!ft_isdigit('/'), "test_isdigit_slash");
	assert_equal(!!isdigit(':'), !!ft_isdigit(':'), "test_isdigit_colon");
	assert_equal(!!isdigit('\n'), !!ft_isdigit('\n'), "test_isdigit_newline");
}

void	test_isdigit_boundaries(void)
{
	assert_equal(!!isdigit(0), !!ft_isdigit(0), "test_isdigit_null");
	assert_equal(!!isdigit(127), !!ft_isdigit(127), "test_isdigit_del");
	assert_equal(!!isdigit(-1), !!ft_isdigit(-1), "test_isdigit_negative");
	assert_equal(!!isdigit(48), !!ft_isdigit(48), "test_isdigit_ascii_0");
	assert_equal(!!isdigit(57), !!ft_isdigit(57), "test_isdigit_ascii_9");
}

void	run_isdigit_tests(void)
{
	test_isdigit_digits();
	test_isdigit_lowercase();
	test_isdigit_uppercase();
	test_isdigit_special();
	test_isdigit_boundaries();
}

