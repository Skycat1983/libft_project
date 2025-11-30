#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <ctype.h>

/*
 * isprint tests: Check if character is printable (32-126 in ASCII)
 * Compare ft_isprint against standard isprint
 */

void	test_isprint_printable(void)
{
	assert_equal(!!isprint(' '), !!ft_isprint(' '), "test_isprint_space");
	assert_equal(!!isprint('!'), !!ft_isprint('!'), "test_isprint_exclamation");
	assert_equal(!!isprint('0'), !!ft_isprint('0'), "test_isprint_0");
	assert_equal(!!isprint('A'), !!ft_isprint('A'), "test_isprint_A");
	assert_equal(!!isprint('a'), !!ft_isprint('a'), "test_isprint_a");
	assert_equal(!!isprint('z'), !!ft_isprint('z'), "test_isprint_z");
	assert_equal(!!isprint('~'), !!ft_isprint('~'), "test_isprint_tilde");
}

void	test_isprint_control_chars(void)
{
	assert_equal(!!isprint(0), !!ft_isprint(0), "test_isprint_null");
	assert_equal(!!isprint('\n'), !!ft_isprint('\n'), "test_isprint_newline");
	assert_equal(!!isprint('\t'), !!ft_isprint('\t'), "test_isprint_tab");
	assert_equal(!!isprint('\r'), !!ft_isprint('\r'), "test_isprint_return");
	assert_equal(!!isprint(31), !!ft_isprint(31), "test_isprint_31");
	assert_equal(!!isprint(127), !!ft_isprint(127), "test_isprint_del");
}

void	test_isprint_boundaries(void)
{
	assert_equal(!!isprint(31), !!ft_isprint(31), "test_isprint_before_space");
	assert_equal(!!isprint(32), !!ft_isprint(32), "test_isprint_32_space");
	assert_equal(!!isprint(126), !!ft_isprint(126), "test_isprint_126_tilde");
	assert_equal(!!isprint(127), !!ft_isprint(127), "test_isprint_after_tilde");
}

void	test_isprint_extended(void)
{
	assert_equal(!!isprint(128), !!ft_isprint(128), "test_isprint_128");
	assert_equal(!!isprint(200), !!ft_isprint(200), "test_isprint_200");
	assert_equal(!!isprint(-1), !!ft_isprint(-1), "test_isprint_negative");
}

void	run_isprint_tests(void)
{
	test_isprint_printable();
	test_isprint_control_chars();
	test_isprint_boundaries();
	test_isprint_extended();
}

