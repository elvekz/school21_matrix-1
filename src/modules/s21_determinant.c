#include "../s21_helper_functions.h"
#include "../s21_matrix.h"

int s21_determinant(matrix_t *A, double *result) {
  int error = OK;
  if (s21_is_valid(A)) {
    if (s21_is_square_matrix(A)) {
      if (A->rows == 1) {
        *result = A->matrix[0][0];
      } else if (A->rows == 2) {
        *result = A->matrix[0][0] * A->matrix[1][1] -
                  A->matrix[0][1] * A->matrix[1][0];
      } else {
        matrix_t minor_matrix;
        s21_create_matrix(A->rows - 1, A->columns - 1, &minor_matrix);
        double determinant = 0.0;
        double sum = 0.0;
        double number = 0.0;
        for (int col = 0; col < A->columns; col++) {
          determinant = 0.0;
          s21_get_minor_matrix(*A, 0, col, &minor_matrix);
          s21_determinant(&minor_matrix, &determinant);
          number = (col) % 2 == 1 ? -1.0 : 1.0;
          sum += A->matrix[0][col] * number * determinant;
        }
        s21_remove_matrix(&minor_matrix);
        *result = sum;
      }
    } else {
      error = CALCULATION_ERROR;
    }
  } else {
    error = INCORRECT_MATRIX;
  }
  return error;
}