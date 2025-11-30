#include "test_helpers.h"
#include <stdio.h>

/* Global test counters - these track results across all tests */
int g_tests_passed = 0;
int g_tests_failed = 0;

/*
 * assert_equal: Compare expected vs actual values
 * This is our main assertion function - it checks if two values match
 */
void	assert_equal(size_t expected, size_t actual, const char *test_name)
{
	if (expected == actual)
	{
		/* Test passed! Print green checkmark */
		printf("  %s✓%s %s\n", COLOR_GREEN, COLOR_RESET, test_name);
		g_tests_passed++;
	}
	else
	{
		/* Test failed! Print red X with details */
		printf("  %s✗%s %s\n", COLOR_RED, COLOR_RESET, test_name);
		printf("    %sExpected: %zu but got: %zu%s\n",
			COLOR_RED, expected, actual, COLOR_RESET);
		g_tests_failed++;
	}
}

/*
 * print_summary: Display final test results
 * Called at the end to show how many tests passed/failed
 */
void	print_summary(void)
{
	int	total;

	total = g_tests_passed + g_tests_failed;
	
	printf("\n%s=== Test Summary ===%s\n", COLOR_CYAN, COLOR_RESET);
	printf("Total:  %d\n", total);
	printf("%sPassed: %d%s\n", COLOR_GREEN, g_tests_passed, COLOR_RESET);
	
	if (g_tests_failed > 0)
		printf("%sFailed: %d%s\n", COLOR_RED, g_tests_failed, COLOR_RESET);
	else
		printf("Failed: 0\n");
	
	if (g_tests_failed == 0)
		printf("\n%s🎉 All tests passed!%s\n\n", COLOR_GREEN, COLOR_RESET);
	else
		printf("\n%s❌ Some tests failed%s\n\n", COLOR_RED, COLOR_RESET);
}

