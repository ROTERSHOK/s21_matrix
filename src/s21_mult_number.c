#include "s21_matrix.h"

int s21_mult_number(matrix_t *A, double number, matrix_t *result) {
  int result_code = OK;

  if (!is_pointer_correct(A) || !is_pointer_correct(result)) {
    result_code = INCORRECT_MATRIX;

  } else if (!is_matrix_size_correct(A)) {
    result_code = CALCULATION_ERROR;

  } else {
    s21_create_matrix(A->rows, A->columns, result);

    for (int row = 0; row < result->rows; row++) {
      for (int column = 0; column < result->columns; column++) {
        result->matrix[row][column] = number * A->matrix[row][column];
      }
    }
  }

  return result_code;
}