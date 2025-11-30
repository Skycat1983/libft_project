#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <stdlib.h>

/*
 * atoi tests: Convert string to integer
 * Compare ft_atoi against standard atoi
 * 
 * Converts initial portion of string to int
 * Skips whitespace, handles optional +/- sign
 * Stops at first non-digit character
 */

void	test_atoi_basic_positive(void)
{
	assert_equal(atoi("42"), ft_atoi("42"), "test_atoi_42");
	assert_equal(atoi("123"), ft_atoi("123"), "test_atoi_123");
	assert_equal(atoi("2147483647"), ft_atoi("2147483647"), "test_atoi_max_int");
}

void	test_atoi_basic_negative(void)
{
	assert_equal(atoi("-42"), ft_atoi("-42"), "test_atoi_neg_42");
	assert_equal(atoi("-123"), ft_atoi("-123"), "test_atoi_neg_123");
	assert_equal(atoi("-2147483648"), ft_atoi("-2147483648"), "test_atoi_min_int");
}

void	test_atoi_zero(void)
{
	assert_equal(atoi("0"), ft_atoi("0"), "test_atoi_zero");
	assert_equal(atoi("-0"), ft_atoi("-0"), "test_atoi_neg_zero");
	assert_equal(atoi("+0"), ft_atoi("+0"), "test_atoi_pos_zero");
}

void	test_atoi_with_plus_sign(void)
{
	assert_equal(atoi("+42"), ft_atoi("+42"), "test_atoi_plus_42");
	assert_equal(atoi("+123"), ft_atoi("+123"), "test_atoi_plus_123");
}

void	test_atoi_with_whitespace(void)
{
	assert_equal(atoi("   42"), ft_atoi("   42"), "test_atoi_spaces");
	assert_equal(atoi("\t\n\v\f\r 42"), ft_atoi("\t\n\v\f\r 42"), "test_atoi_all_whitespace");
	assert_equal(atoi("  -42"), ft_atoi("  -42"), "test_atoi_space_neg");
}

void	test_atoi_stops_at_non_digit(void)
{
	assert_equal(atoi("42abc"), ft_atoi("42abc"), "test_atoi_letters");
	assert_equal(atoi("123 456"), ft_atoi("123 456"), "test_atoi_space_middle");
	assert_equal(atoi("42.5"), ft_atoi("42.5"), "test_atoi_decimal");
}

void	test_atoi_no_digits(void)
{
	assert_equal(atoi("abc"), ft_atoi("abc"), "test_atoi_no_digits");
	assert_equal(atoi(""), ft_atoi(""), "test_atoi_empty");
	assert_equal(atoi("   "), ft_atoi("   "), "test_atoi_only_spaces");
}

void	test_atoi_sign_only(void)
{
	assert_equal(atoi("+"), ft_atoi("+"), "test_atoi_plus_only");
	assert_equal(atoi("-"), ft_atoi("-"), "test_atoi_minus_only");
	assert_equal(atoi("+ 42"), ft_atoi("+ 42"), "test_atoi_sign_space");
}

void	test_atoi_multiple_signs(void)
{
	/* Only first sign should be considered valid */
	assert_equal(atoi("++42"), ft_atoi("++42"), "test_atoi_double_plus");
	assert_equal(atoi("--42"), ft_atoi("--42"), "test_atoi_double_minus");
	assert_equal(atoi("+-42"), ft_atoi("+-42"), "test_atoi_plus_minus");
}

void	test_atoi_leading_zeros(void)
{
	assert_equal(atoi("00042"), ft_atoi("00042"), "test_atoi_leading_zeros");
	assert_equal(atoi("000"), ft_atoi("000"), "test_atoi_all_zeros");
}

void	run_atoi_tests(void)
{
	test_atoi_basic_positive();
	test_atoi_basic_negative();
	test_atoi_zero();
	test_atoi_with_plus_sign();
	test_atoi_with_whitespace();
	test_atoi_stops_at_non_digit();
	test_atoi_no_digits();
	test_atoi_sign_only();
	test_atoi_multiple_signs();
	test_atoi_leading_zeros();
}

