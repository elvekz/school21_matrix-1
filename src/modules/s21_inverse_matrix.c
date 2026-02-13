#include "../s21_helper_functions.h"
#include "../s21_matrix.h"

int s21_inverse_matrix(matrix_t *A, matrix_t *result) {
  int error = OK;
  if (s21_is_valid(A)) {
    if (s21_is_square_matrix(A)) {
      if (A->rows > 1) {
        matrix_t calc_complements;
        matrix_t transpose_calc_complements;
        s21_calc_complements(A, &calc_complements);
        s21_transpose(&calc_complements, &transpose_calc_complements);
        double determinant = 0.0;
        s21_determinant(A, &determinant);
        if (determinant != 0.0) {
          s21_mult_number(&transpose_calc_complements, 1 / determinant, result);
        } else {
          error = CALCULATION_ERROR;
        }
        s21_remove_matrix(&calc_complements);
        s21_remove_matrix(&transpose_calc_complements);
      } else {
        s21_create_matrix(1, 1, result);
        result->matrix[0][0] = 1 / A->matrix[0][0];
      }
    } else {
      error = CALCULATION_ERROR;
    }
  } else {
    error = INCORRECT_MATRIX;
  }

  return error;
}