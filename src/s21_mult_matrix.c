#include "s21_matrix.h"

int s21_mult_matrix(matrix_t *A, matrix_t *B, matrix_t *result) {
  int result_code = OK;

  if (!is_pointer_correct(A) || !is_pointer_correct(B) ||
      !is_pointer_correct(result)) {
    result_code = INCORRECT_MATRIX;

  } else if (!is_matrix_size_correct(A) || !is_matrix_size_correct(B) ||
             A->columns != B->rows) {
    result_code = CALCULATION_ERROR;

  } else {
    s21_create_matrix(A->rows, B->columns, result);

    for (int row_A = 0; row_A < A->rows; row_A++) {
      for (int column_B = 0; column_B < B->columns; column_B++) {
        for (int column_A = 0, row_B = 0; column_A < A->columns;
             column_A++, row_B++) {
          result->matrix[row_A][column_B] +=
              A->matrix[row_A][column_A] * B->matrix[row_B][column_B];
        }
      }
    }
  }

  return result_code;
}