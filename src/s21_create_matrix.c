#include "s21_matrix.h"

int s21_create_matrix(int rows, int columns, matrix_t *result) {
  int result_code = OK;

  if (!is_pointer_correct(result) || rows <= 0 || columns <= 0) {
    result_code = INCORRECT_MATRIX;

  } else {
    result->rows = rows;
    result->columns = columns;
    result->matrix = (double **)calloc(rows, sizeof(double *));

    if (result->matrix == NULL) {
      result_code = INCORRECT_MATRIX;

    } else {
      for (int row = 0; (row < rows) && (result_code == OK); row++) {
        result->matrix[row] = (double *)calloc(columns, sizeof(double));
        if (result->matrix[row] == NULL) {
          result_code = INCORRECT_MATRIX;
        }
      }
    }
  }

  return result_code;
}