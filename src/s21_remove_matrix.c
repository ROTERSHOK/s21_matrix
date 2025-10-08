#include "s21_matrix.h"

void s21_remove_matrix(matrix_t *A) {
  if (is_pointer_correct(A)) {
    for (int row = 0; row < A->rows; row++) {
      if (A->matrix[row] != NULL) {
        free(A->matrix[row]);
      }
    }
    free(A->matrix);

    A->matrix = NULL;
    A->rows = 0;
    A->columns = 0;
  }
}