#include "s21_matrix.h"

int s21_transpose(matrix_t *A, matrix_t *result) {
  int result_code = OK;

  if (!is_pointer_correct(A) || !is_pointer_correct(result) ||
      !is_matrix_size_correct(A)) {
    result_code = INCORRECT_MATRIX;

  } else {
    s21_create_matrix(A->columns, A->rows, result);

    for (int row = 0; row < result->rows; row++) {
      for (int column = 0; column < result->columns; column++) {
        result->matrix[row][column] = A->matrix[column][row];
      }
    }
  }

  return result_code;
}