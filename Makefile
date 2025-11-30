# Root Makefile - Orchestrates libft and tests

.PHONY: all libft tests test clean fclean re

all: libft tests

libft:
	@$(MAKE) -C libft

tests: libft
	@$(MAKE) -C tests

test: tests
	@./tests/test_runner

clean:
	@$(MAKE) -C libft clean
	@$(MAKE) -C tests clean

fclean:
	@$(MAKE) -C libft fclean
	@$(MAKE) -C tests fclean

re: fclean all

