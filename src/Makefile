CC := gcc
CFLAGS += -g -Wall -Werror -Wextra -I ./

MODULES_DIR := ./modules/
MODULES := $(wildcard $(MODULES_DIR)*.c)

TEST_DIR := ./tests/
TEST_SRC := $(wildcard $(TEST_DIR)*.c)

TEST_EXEC := $(MODULES_DIR)%.o $(TEST_DIR)%.o

OS := $(shell uname -s)
LIB_SOURCE_FILES := $(MODULES)
TESTS_SOURCE_FILES := $(TEST_SRC)

ifeq ($(OS), Darwin)
	TEST_FLAGS = -lcheck
else
	TEST_FLAGS = -lcheck -lpthread -pthread -lrt -lsubunit -lm
endif

all: build

test: build
	./test

build: s21_matrix.a
	${CC} ${CFLAGS} -o test ${TESTS_SOURCE_FILES} ${TEST_FLAGS} s21_matrix.a

s21_matrix.a: $(LIB_SOURCE_FILES:.c=.o)
	ar rc s21_matrix.a $^
	ranlib s21_matrix.a

clean:
	rm -rf test.dSYM
	rm -rf coverage_report
	rm -rf *.o modules/*.o lib/MODULES/*.o tests/*.o *.a
	rm -rf *.gcno modules/*.gcno lib/MODULES/*.gcno tests/*.gcno *.gcno
	rm -rf *.gcda modules/*.gcda lib/MODULES/*.gcda tests/*.gcda *.gcda
	rm -rf *.gcov modules/*.gcov lib/MODULES/*.gcov tests/*.gcov *.gcov
	rm -rf *.txt modules/*.txt lib/MODULES/*.txt tests/*.txt *.txt
	rm -rf *.html modules/*.html lib/MODULES/*.html tests/*.html *.html
	rm -rf *.css modules/*.css lib/MODULES/*.css tests/*.css *.css
	rm -rf *gcda report *gcno *info test test_repor

gcov: clean
	gcc $(CFLAGS) --coverage ${LIB_SOURCE_FILES} ${TESTS_SOURCE_FILES} -o test $(TEST_FLAGS)
	./test
	lcov --capture --directory . --output-file coverage.info
	genhtml coverage.info --output-directory coverage_report
	open coverage_report/index.html

lint: $(TEST_SRC)
	cp ../materials/linters/.clang-format .clang-format
	clang-format -n $^

linti: $(TEST_SRC)
	cp ../materials/linters/.clang-format .clang-format
	clang-format -i $^

leaks: clean build
	valgrind --leak-check=yes ./test