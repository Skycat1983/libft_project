#ifndef TEST_RUNNER_H
# define TEST_RUNNER_H

/*
 * Test suite struct - represents one test file
 * 
 * Each test file (like test_ft_strlen.c) has a "runner" function
 * that calls all its tests. We store that function here.
 */
typedef struct s_test_suite
{
	const char	*name;				// Name: "ft_strlen"
	void		(*run_tests)(void);	// Function that runs all tests in that file
}	t_test_suite;

/*
 * run_all_suites: Loop through array of suites and run each one
 * 
 * Parameters:
 *   suites - Array of test suites
 *   count  - Number of suites in the array
 */
void	run_all_suites(t_test_suite *suites, int count);

#endif

