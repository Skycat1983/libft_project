#include "test_runner.h"
#include "test_helpers.h"
#include <stdio.h>

/*
 * Forward declarations - one per test file
 * Add a new declaration here when you create a new test file
 */
void	run_strlen_tests(void);

/* Uncomment these as you implement each function in libft */
// void	run_isalpha_tests(void);
// void	run_isdigit_tests(void);
// void	run_isalnum_tests(void);
// void	run_isascii_tests(void);
// void	run_isprint_tests(void);
// void	run_memset_tests(void);
// void	run_bzero_tests(void);
// void	run_memcpy_tests(void);
// void	run_memmove_tests(void);
// void	run_strlcpy_tests(void);
// void	run_strlcat_tests(void);
// void	run_toupper_tests(void);
// void	run_tolower_tests(void);
// void	run_strchr_tests(void);
// void	run_strrchr_tests(void);
// void	run_strncmp_tests(void);
// void	run_memchr_tests(void);
// void	run_memcmp_tests(void);
// void	run_strnstr_tests(void);
// void	run_atoi_tests(void);

/*
 * main: Entry point for the test runner
 * 
 * Flow:
 * 1. Register all test suites (one per test file)
 * 2. Run all suites
 * 3. Print summary
 * 4. Return exit code (0 = success, 1 = failures)
 */
int	main(void)
{
	/*
	 * Register all test suites here
	 * Each line represents one test file
	 * Format: {name, function_that_runs_tests}
	 * 
	 * Uncomment each line as you implement the function in libft
	 */
	t_test_suite suites[] = {
		{"ft_strlen", run_strlen_tests},
		// {"ft_isalpha", run_isalpha_tests},
		// {"ft_isdigit", run_isdigit_tests},
		// {"ft_isalnum", run_isalnum_tests},
		// {"ft_isascii", run_isascii_tests},
		// {"ft_isprint", run_isprint_tests},
		// {"ft_memset", run_memset_tests},
		// {"ft_bzero", run_bzero_tests},
		// {"ft_memcpy", run_memcpy_tests},
		// {"ft_memmove", run_memmove_tests},
		// {"ft_strlcpy", run_strlcpy_tests},
		// {"ft_strlcat", run_strlcat_tests},
		// {"ft_toupper", run_toupper_tests},
		// {"ft_tolower", run_tolower_tests},
		// {"ft_strchr", run_strchr_tests},
		// {"ft_strrchr", run_strrchr_tests},
		// {"ft_strncmp", run_strncmp_tests},
		// {"ft_memchr", run_memchr_tests},
		// {"ft_memcmp", run_memcmp_tests},
		// {"ft_strnstr", run_strnstr_tests},
		// {"ft_atoi", run_atoi_tests},
	};
	
	/* Calculate how many suites we have */
	int	suite_count = sizeof(suites) / sizeof(suites[0]);
	
	/* Run all test suites */
	run_all_suites(suites, suite_count);
	
	/* Print final summary */
	print_summary();
	
	/* Return exit code: 0 if all passed, 1 if any failed */
	return (g_tests_failed == 0 ? 0 : 1);
}

/*
 * run_all_suites: Execute all registered test suites
 * 
 * For each suite:
 * 1. Print header with suite name
 * 2. Call the suite's run_tests() function
 */
void	run_all_suites(t_test_suite *suites, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		/* Print section header */
		printf("\n%s=== %s Tests ===%s\n\n",
			COLOR_CYAN, suites[i].name, COLOR_RESET);
		
		/* Run all tests in this suite */
		suites[i].run_tests();
		
		i++;
	}
}

