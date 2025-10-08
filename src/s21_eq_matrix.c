#include "s21_matrix.h"

int s21_eq_matrix(matrix_t *A, matrix_t *B) {
  int result_code = SUCCESS;

  if (!is_pointer_correct(A) || !is_pointer_correct(B)) {
    result_code = FAILURE;

  } else if (!is_matrix_size_correct(A) || !is_matrix_size_correct(B) ||
             !are_matrix_sizes_equal(A, B)) {
    result_code = FAILURE;

  } else {
    for (int row = 0; (row < A->rows) && (result_code == SUCCESS); row++) {
      for (int column = 0; (column < A->columns) && (result_code == SUCCESS);
           column++) {
        if (fabs(A->matrix[row][column] - B->matrix[row][column]) > EPSILON) {
          result_code = FAILURE;
        }
      }
    }
  }

  return result_code;
}