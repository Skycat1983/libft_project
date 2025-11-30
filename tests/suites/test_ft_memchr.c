#include "../framework/test_runner.h"
#include "../framework/test_helpers.h"
#include "../../libft/libft.h"
#include <string.h>

/*
 * memchr tests: Locate byte in memory area
 * Compare ft_memchr against standard memchr
 * 
 * Like strchr but works on raw memory (doesn't stop at null terminator)
 * Returns pointer to first occurrence or NULL
 */

void	test_memchr_basic(void)
{
	char		str[] = "Hello, World!";
	void		*result1;
	void		*result2;

	result1 = memchr(str, 'W', strlen(str));
	result2 = ft_memchr(str, 'W', strlen(str));

	assert_equal((char *)result1 - str, (char *)result2 - str, "test_memchr_basic");
}

void	test_memchr_first_byte(void)
{
	char		str[] = "Hello";
	void		*result1;
	void		*result2;

	result1 = memchr(str, 'H', 5);
	result2 = ft_memchr(str, 'H', 5);

	assert_equal((char *)result1 - str, (char *)result2 - str, "test_memchr_first");
}

void	test_memchr_last_byte(void)
{
	char		str[] = "Hello";
	void		*result1;
	void		*result2;

	result1 = memchr(str, 'o', 5);
	result2 = ft_memchr(str, 'o', 5);

	assert_equal((char *)result1 - str, (char *)result2 - str, "test_memchr_last");
}

void	test_memchr_null_byte(void)
{
	char		str[] = "Hello";
	void		*result1;
	void		*result2;

	/* Search for null terminator within the range */
	result1 = memchr(str, '\0', 6);
	result2 = ft_memchr(str, '\0', 6);

	assert_equal((char *)result1 - str, (char *)result2 - str, "test_memchr_null");
}

void	test_memchr_not_found(void)
{
	char		str[] = "Hello";
	void		*result1;
	void		*result2;

	result1 = memchr(str, 'X', 5);
	result2 = ft_memchr(str, 'X', 5);

	assert_equal(result1 == NULL, result2 == NULL, "test_memchr_not_found");
}

void	test_memchr_n_zero(void)
{
	char		str[] = "Hello";
	void		*result1;
	void		*result2;

	/* Search 0 bytes - should not find anything */
	result1 = memchr(str, 'H', 0);
	result2 = ft_memchr(str, 'H', 0);

	assert_equal(result1 == NULL, result2 == NULL, "test_memchr_zero");
}

void	test_memchr_beyond_null(void)
{
	char		str[] = "Hello\0World";
	void		*result1;
	void		*result2;

	/* memchr doesn't stop at null - should find 'W' after null */
	result1 = memchr(str, 'W', 12);
	result2 = ft_memchr(str, 'W', 12);

	assert_equal((char *)result1 - str, (char *)result2 - str, "test_memchr_beyond_null");
}

void	test_memchr_partial_search(void)
{
	char		str[] = "Hello World";
	void		*result1;
	void		*result2;

	/* Search only first 5 bytes - 'W' should not be found */
	result1 = memchr(str, 'W', 5);
	result2 = ft_memchr(str, 'W', 5);

	assert_equal(result1 == NULL, result2 == NULL, "test_memchr_partial");
}

void	test_memchr_binary_data(void)
{
	unsigned char	data[] = {0x00, 0xFF, 0x42, 0x00, 0x01};
	void			*result1;
	void			*result2;

	/* Search for byte 0x42 in binary data */
	result1 = memchr(data, 0x42, 5);
	result2 = ft_memchr(data, 0x42, 5);

	assert_equal((unsigned char *)result1 - data, (unsigned char *)result2 - data, "test_memchr_binary");
}

void	run_memchr_tests(void)
{
	test_memchr_basic();
	test_memchr_first_byte();
	test_memchr_last_byte();
	test_memchr_null_byte();
	test_memchr_not_found();
	test_memchr_n_zero();
	test_memchr_beyond_null();
	test_memchr_partial_search();
	test_memchr_binary_data();
}

