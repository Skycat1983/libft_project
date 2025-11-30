#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <ctype.h>

/*
 * toupper tests: Convert lowercase letter to uppercase
 * Compare ft_toupper against standard toupper
 */

void	test_toupper_lowercase(void)
{
	assert_equal(toupper('a'), ft_toupper('a'), "test_toupper_a");
	assert_equal(toupper('m'), ft_toupper('m'), "test_toupper_m");
	assert_equal(toupper('z'), ft_toupper('z'), "test_toupper_z");
}

void	test_toupper_uppercase(void)
{
	/* Already uppercase - should return unchanged */
	assert_equal(toupper('A'), ft_toupper('A'), "test_toupper_A");
	assert_equal(toupper('M'), ft_toupper('M'), "test_toupper_M");
	assert_equal(toupper('Z'), ft_toupper('Z'), "test_toupper_Z");
}

void	test_toupper_digits(void)
{
	/* Digits should remain unchanged */
	assert_equal(toupper('0'), ft_toupper('0'), "test_toupper_0");
	assert_equal(toupper('5'), ft_toupper('5'), "test_toupper_5");
	assert_equal(toupper('9'), ft_toupper('9'), "test_toupper_9");
}

void	test_toupper_special(void)
{
	/* Special characters should remain unchanged */
	assert_equal(toupper(' '), ft_toupper(' '), "test_toupper_space");
	assert_equal(toupper('!'), ft_toupper('!'), "test_toupper_exclamation");
	assert_equal(toupper('@'), ft_toupper('@'), "test_toupper_at");
	assert_equal(toupper('['), ft_toupper('['), "test_toupper_bracket");
	assert_equal(toupper('{'), ft_toupper('{'), "test_toupper_brace");
}

void	test_toupper_boundaries(void)
{
	/* Test around lowercase range */
	assert_equal(toupper('`'), ft_toupper('`'), "test_toupper_before_a");
	assert_equal(toupper('a'), ft_toupper('a'), "test_toupper_a_boundary");
	assert_equal(toupper('z'), ft_toupper('z'), "test_toupper_z_boundary");
	assert_equal(toupper('{'), ft_toupper('{'), "test_toupper_after_z");
}

void	test_toupper_nonascii(void)
{
	/* Non-ASCII should remain unchanged */
	assert_equal(toupper(128), ft_toupper(128), "test_toupper_128");
	assert_equal(toupper(200), ft_toupper(200), "test_toupper_200");
	assert_equal(toupper(-1), ft_toupper(-1), "test_toupper_negative");
}

void	run_toupper_tests(void)
{
	test_toupper_lowercase();
	test_toupper_uppercase();
	test_toupper_digits();
	test_toupper_special();
	test_toupper_boundaries();
	test_toupper_nonascii();
}

