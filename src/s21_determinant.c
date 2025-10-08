#include "s21_matrix.h"

int s21_determinant(matrix_t *A, double *result) {
  int result_code = OK;
  *result = 0;

  if (!is_pointer_correct(A) || !is_matrix_size_correct(A)) {
    result_code = INCORRECT_MATRIX;

  } else if (!is_matrix_square(A)) {
    result_code = CALCULATION_ERROR;

  } else {
    int square_matrix_size = A->rows;

    switch (square_matrix_size) {
      case 1:
        *result = A->matrix[0][0];
        break;
      case 2:
        *result = A->matrix[0][0] * A->matrix[1][1] -
                  A->matrix[0][1] * A->matrix[1][0];
        break;
      default:
        matrix_t minor_matrix;
        s21_create_matrix(square_matrix_size - 1, square_matrix_size - 1,
                          &minor_matrix);

        for (int column = 0; (column < A->columns) && (result_code == OK);
             column++) {
          s21_get_minor_matrix(A, &minor_matrix, 0, column);

          double minor_determinant;
          result_code = s21_determinant(&minor_matrix, &minor_determinant);

          if (result_code == OK) {
            *result += (column % 2 == 0 ? 1 : -1) * A->matrix[0][column] *
                       minor_determinant;
          }
        }

        s21_remove_matrix(&minor_matrix);
        break;
    }
  }
  return result_code;
}

void s21_get_minor_matrix(matrix_t *A, matrix_t *result, int row_skip,
                          int column_skip) {
  int result_row = 0, result_column = 0;

  for (int row = 0; row < A->rows; row++) {
    if (row == row_skip) {
      continue;
    }
    result_column = 0;
    for (int column = 0; column < A->columns; column++) {
      if (column == column_skip) {
        continue;
      }
      result->matrix[result_row][result_column] = A->matrix[row][column];
      result_column++;
    }
    result_row++;
  }
}