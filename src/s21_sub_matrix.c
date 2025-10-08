#include "s21_matrix.h"

int s21_sub_matrix(matrix_t *A, matrix_t *B, matrix_t *result) {
  int result_code = OK;

  if (!is_pointer_correct(A) || !is_pointer_correct(B) ||
      !is_pointer_correct(result)) {
    result_code = INCORRECT_MATRIX;

  } else if (!is_matrix_size_correct(A) || !is_matrix_size_correct(B) ||
             !are_matrix_sizes_equal(A, B)) {
    result_code = CALCULATION_ERROR;

  } else {
    s21_create_matrix(A->rows, A->columns, result);
    for (int row = 0; row < result->rows; row++) {
      for (int column = 0; column < result->columns; column++) {
        result->matrix[row][column] =
            A->matrix[row][column] - B->matrix[row][column];
      }
    }
  }

  return result_code;
}
