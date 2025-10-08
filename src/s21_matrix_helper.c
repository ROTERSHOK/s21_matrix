#include "s21_matrix.h"

int is_pointer_correct(matrix_t *A) { return (A != NULL); }

int is_matrix_size_correct(matrix_t *A) {
  return (A->rows > 0 && A->columns > 0);
}

int is_matrix_square(matrix_t *A) { return (A->rows == A->columns); }

int are_matrix_sizes_equal(matrix_t *A, matrix_t *B) {
  return (A->rows == B->rows) && (A->columns == B->columns);
}