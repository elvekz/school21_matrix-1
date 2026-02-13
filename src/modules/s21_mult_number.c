#include "../s21_helper_functions.h"
#include "../s21_matrix.h"

int s21_mult_number(matrix_t *A, double number, matrix_t *result) {
  int error = INCORRECT_MATRIX;
  if (s21_is_valid(A) && s21_create_matrix(A->rows, A->columns, result) == OK) {
    error = OK;
    for (int i = 0; i < A->rows; i++) {
      for (int j = 0; j < A->columns; j++) {
        result->matrix[i][j] = A->matrix[i][j] * number;
      }
    }
  }

  return error;
}