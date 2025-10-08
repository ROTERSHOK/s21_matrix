CC=gcc
CFLAGS=-Wall -Werror -Wextra --std=c11 -g
FILES=*.c 
TEST_FILES=test/tests.c
LINUX = -lcheck -lsubunit -lrt -lpthread -lm
DARWIN = -lcheck

OS = $(shell uname -s)
ifeq ($(OS), Linux) 
LINK_FLAGS += $(LINUX)
endif

ifeq ($(OS), Darwin)
LINK_FLAGS += $(DARWIN)
endif

all: s21_matrix.a test gcov_report

s21_matrix.a: $(FILES)
	$(CC) -c $(CFLAGS) $(FILES)
	ar rcs s21_matrix.a *.o

test: s21_matrix.a $(FILES) $(TEST_FILES)
	$(CC) $(CFLAGS) $(TEST_FILES) -L. s21_matrix.a -o s21_matrix_test $(LINK_FLAGS)
	./s21_matrix_test

gcov_report: $(TEST_FILES)
	$(CC) $(CFLAGS) $(TEST_FILES) $(FILES) -o s21_gcov $(LINK_FLAGS) -fprofile-arcs -ftest-coverage
	./s21_gcov
	lcov -t s21_gcov -o test.info -c -d .
	genhtml -o report test.info
	open ./report/index.html
	rm -rf *.gcda *.gcno *.info s21_gcov

clean: 
	rm -f s21_gcov
	rm -f *.gcda
	rm -f *.gcno
	rm -f *.info
	rm -rf report
	rm -f *.o
	rm -f s21_test
	rm -f s21_matrix.a
