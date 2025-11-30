#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <ctype.h>

/*
 * isascii tests: Check if value is valid ASCII (0-127)
 * Compare ft_isascii against standard isascii
 */

void	test_isascii_valid_range(void)
{
	assert_equal(!!isascii(0), !!ft_isascii(0), "test_isascii_0");
	assert_equal(!!isascii(1), !!ft_isascii(1), "test_isascii_1");
	assert_equal(!!isascii(32), !!ft_isascii(32), "test_isascii_space");
	assert_equal(!!isascii(65), !!ft_isascii(65), "test_isascii_A");
	assert_equal(!!isascii(97), !!ft_isascii(97), "test_isascii_a");
	assert_equal(!!isascii(126), !!ft_isascii(126), "test_isascii_tilde");
	assert_equal(!!isascii(127), !!ft_isascii(127), "test_isascii_127");
}

void	test_isascii_invalid_range(void)
{
	assert_equal(!!isascii(128), !!ft_isascii(128), "test_isascii_128");
	assert_equal(!!isascii(200), !!ft_isascii(200), "test_isascii_200");
	assert_equal(!!isascii(255), !!ft_isascii(255), "test_isascii_255");
}

void	test_isascii_negative(void)
{
	assert_equal(!!isascii(-1), !!ft_isascii(-1), "test_isascii_neg_1");
	assert_equal(!!isascii(-50), !!ft_isascii(-50), "test_isascii_neg_50");
	assert_equal(!!isascii(-128), !!ft_isascii(-128), "test_isascii_neg_128");
}

void	test_isascii_control_chars(void)
{
	assert_equal(!!isascii('\0'), !!ft_isascii('\0'), "test_isascii_null");
	assert_equal(!!isascii('\n'), !!ft_isascii('\n'), "test_isascii_newline");
	assert_equal(!!isascii('\t'), !!ft_isascii('\t'), "test_isascii_tab");
	assert_equal(!!isascii('\r'), !!ft_isascii('\r'), "test_isascii_return");
}

void	run_isascii_tests(void)
{
	test_isascii_valid_range();
	test_isascii_invalid_range();
	test_isascii_negative();
	test_isascii_control_chars();
}

