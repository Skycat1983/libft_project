#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <ctype.h>

/*
 * tolower tests: Convert uppercase letter to lowercase
 * Compare ft_tolower against standard tolower
 */

void	test_tolower_uppercase(void)
{
	assert_equal(tolower('A'), ft_tolower('A'), "test_tolower_A");
	assert_equal(tolower('M'), ft_tolower('M'), "test_tolower_M");
	assert_equal(tolower('Z'), ft_tolower('Z'), "test_tolower_Z");
}

void	test_tolower_lowercase(void)
{
	/* Already lowercase - should return unchanged */
	assert_equal(tolower('a'), ft_tolower('a'), "test_tolower_a");
	assert_equal(tolower('m'), ft_tolower('m'), "test_tolower_m");
	assert_equal(tolower('z'), ft_tolower('z'), "test_tolower_z");
}

void	test_tolower_digits(void)
{
	/* Digits should remain unchanged */
	assert_equal(tolower('0'), ft_tolower('0'), "test_tolower_0");
	assert_equal(tolower('5'), ft_tolower('5'), "test_tolower_5");
	assert_equal(tolower('9'), ft_tolower('9'), "test_tolower_9");
}

void	test_tolower_special(void)
{
	/* Special characters should remain unchanged */
	assert_equal(tolower(' '), ft_tolower(' '), "test_tolower_space");
	assert_equal(tolower('!'), ft_tolower('!'), "test_tolower_exclamation");
	assert_equal(tolower('@'), ft_tolower('@'), "test_tolower_at");
	assert_equal(tolower('['), ft_tolower('['), "test_tolower_bracket");
	assert_equal(tolower('{'), ft_tolower('{'), "test_tolower_brace");
}

void	test_tolower_boundaries(void)
{
	/* Test around uppercase range */
	assert_equal(tolower('@'), ft_tolower('@'), "test_tolower_before_A");
	assert_equal(tolower('A'), ft_tolower('A'), "test_tolower_A_boundary");
	assert_equal(tolower('Z'), ft_tolower('Z'), "test_tolower_Z_boundary");
	assert_equal(tolower('['), ft_tolower('['), "test_tolower_after_Z");
}

void	test_tolower_nonascii(void)
{
	/* Non-ASCII should remain unchanged */
	assert_equal(tolower(128), ft_tolower(128), "test_tolower_128");
	assert_equal(tolower(200), ft_tolower(200), "test_tolower_200");
	assert_equal(tolower(-1), ft_tolower(-1), "test_tolower_negative");
}

void	run_tolower_tests(void)
{
	test_tolower_uppercase();
	test_tolower_lowercase();
	test_tolower_digits();
	test_tolower_special();
	test_tolower_boundaries();
	test_tolower_nonascii();
}

