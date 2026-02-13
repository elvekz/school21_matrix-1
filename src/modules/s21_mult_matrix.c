#include "../s21_helper_functions.h"
#include "../s21_matrix.h"

int s21_mult_matrix(matrix_t *A, matrix_t *B, matrix_t *result) {
  int error = OK;
  if (s21_is_valid(A) && s21_is_valid(B)) {
    if (A->columns == B->rows) {
      s21_create_matrix(A->rows, B->columns, result);
      for (int i = 0; i < A->rows; i++) {
        for (int j = 0; j < B->columns; j++) {
          for (int n = 0; n < A->columns; n++) {
            result->matrix[i][j] += A->matrix[i][n] * B->matrix[n][j];
          }
        }
      }

    } else {
      error = CALCULATION_ERROR;
    }
  } else {
    error = INCORRECT_MATRIX;
  }
  return error;
}