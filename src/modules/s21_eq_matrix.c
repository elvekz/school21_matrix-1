#include "../s21_helper_functions.h"
#include "../s21_matrix.h"

int s21_eq_matrix(matrix_t *A, matrix_t *B) {
  int error = FAILURE;

  if (s21_are_matrixes_same_size(A, B)) {
    error = SUCCESS;
  }
  for (int i = 0; i < A->rows && error == SUCCESS; i++) {
    for (int j = 0; j < A->columns && error == SUCCESS; j++) {
      if ((fabs(A->matrix[i][j] - B->matrix[i][j])) > EPSILON) {
        error = FAILURE;
      }
    }
  }

  return error;
}