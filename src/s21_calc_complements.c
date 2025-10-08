#include "s21_matrix.h"

int s21_calc_complements(matrix_t *A, matrix_t *result) {
  int result_code = OK;

  if (!is_pointer_correct(A) || !is_pointer_correct(result) ||
      !is_matrix_size_correct(A)) {
    result_code = INCORRECT_MATRIX;

  } else if (!is_matrix_square(A)) {
    result_code = CALCULATION_ERROR;

  } else {
    s21_create_matrix(A->rows, A->columns, result);
    if (A->rows == 1 && A->columns == 1) {
      result->matrix[0][0] = A->matrix[0][0];
    } else {
      matrix_t minor_matrix;
      double minor_determinant;
      s21_create_matrix(A->rows - 1, A->columns - 1, &minor_matrix);

      for (int row = 0; row < result->rows; row++) {
        for (int column = 0; column < result->columns; column++) {
          s21_get_minor_matrix(A, &minor_matrix, row, column);
          s21_determinant(&minor_matrix, &minor_determinant);
          result->matrix[row][column] =
              minor_determinant * ((row + column) % 2 == 0 ? 1 : -1);
        }
      }

      s21_remove_matrix(&minor_matrix);
    }
  }

  return result_code;
}
