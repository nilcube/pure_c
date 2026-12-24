
# find all avilable test in the current directory.
TEST_FILES = $(wildcard *_test.c)
# remove _test.c suffix.
TESTS = $(patsubst %_test.c,%,$(TEST_FILES))


LIB_NAME=pure_c
CFLAGS = -Wall -Wextra -Werror -I../include -L..






test: $(TESTS) clean



$(TESTS): $(TEST_FILES) targeted_lib 
	@echo "Test: $(subst _, ,$@)"
	@$(CC) $(CFLAGS) $< -l$(LIB_NAME)  -o $@
	@./$@


targeted_lib:
	@make -C .. > /dev/null



clean:
	@rm -rf $(TESTS)
