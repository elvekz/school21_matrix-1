#include "../s21_helper_functions.h"
#include "../s21_matrix.h"

int s21_calc_complements(matrix_t *A, matrix_t *result) {
  int error = OK;
  if (s21_is_valid(A)) {
    if (s21_is_square_matrix(A)) {
      s21_create_matrix(A->rows, A->columns, result);
      if (A->rows > 1) {
        matrix_t minor_matrix;
        s21_create_matrix(A->rows - 1, A->columns - 1, &minor_matrix);
        double determinant = 0.0;
        double number = -1.0;
        for (int i = 0; i < A->rows; i++) {
          for (int j = 0; j < A->columns; j++) {
            determinant = 0.0;
            s21_get_minor_matrix(*A, i, j, &minor_matrix);
            s21_determinant(&minor_matrix, &determinant);
            number = (i + j) % 2 == 0 ? 1.0 : -1.0;
            result->matrix[i][j] = number * determinant;
          }
        }
        s21_remove_matrix(&minor_matrix);
      } else {
        error = CALCULATION_ERROR;
      }
    } else {
      error = CALCULATION_ERROR;
    }
  } else {
    error = INCORRECT_MATRIX;
  }
  return error;
}