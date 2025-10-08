#include "s21_matrix.h"

int s21_inverse_matrix(matrix_t *A, matrix_t *result) {
  int result_code = OK;
  double matrix_determinant = 0;

  if (!is_pointer_correct(A) || !is_pointer_correct(result) ||
      !is_matrix_size_correct(A)) {
    result_code = INCORRECT_MATRIX;

  } else if (!is_matrix_square(A) || s21_determinant(A, &matrix_determinant) ||
             matrix_determinant == 0) {
    result_code = CALCULATION_ERROR;

  } else {
    if (A->rows == 1 && A->columns == 1) {
      s21_create_matrix(1, 1, result);
      result->matrix[0][0] = 1 / A->matrix[0][0];
    } else {
      matrix_t complements = {};
      s21_calc_complements(A, &complements);

      matrix_t adjugate = {};
      s21_transpose(&complements, &adjugate);

      s21_mult_number(&adjugate, 1 / matrix_determinant, result);

      s21_remove_matrix(&complements);
      s21_remove_matrix(&adjugate);
    }
  }

  return result_code;
}