#include "../s21_matrix.h"

int s21_create_matrix(int rows, int columns, matrix_t *result) {
  int error = OK;

  if (result != NULL && rows > 0 && columns > 0) {
    result->rows = rows;
    result->columns = columns;
    result->matrix = (double **)calloc(rows, sizeof(double *));
    if (result->matrix != NULL) {
      for (int row = 0; row < rows; row++) {
        result->matrix[row] = (double *)calloc(columns, sizeof(double));
        if (result->matrix[row] == NULL) {
          for (int j = 0; j < row; j++) {
            free(result->matrix[j]);
          }
          free(result->matrix);
        }
      }
    }
  } else {
    error = INCORRECT_MATRIX;
  }
  return error;
}