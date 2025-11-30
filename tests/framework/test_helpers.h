#ifndef TEST_HELPERS_H
# define TEST_HELPERS_H

# include <stddef.h>

/* ANSI Color codes for terminal output */
# define COLOR_RESET   "\033[0m"
# define COLOR_RED     "\033[31m"
# define COLOR_GREEN   "\033[32m"
# define COLOR_CYAN    "\033[36m"

/* Global test counters - track pass/fail across all tests */
extern int g_tests_passed;
extern int g_tests_failed;

/* 
 * assert_equal: Compare two size_t values
 * - If they match: prints green checkmark, increments g_tests_passed
 * - If they differ: prints red X with details, increments g_tests_failed
 */
void	assert_equal(size_t expected, size_t actual, const char *test_name);

/*
 * print_summary: Print final test results
 * - Shows total passed/failed
 * - Prints success message if all passed
 */
void	print_summary(void);

#endif

