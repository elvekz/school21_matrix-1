#include "../s21_helper_functions.h"

int s21_are_matrixes_same_size(matrix_t *A, matrix_t *B) {
  return (s21_is_valid(A) && s21_is_valid(B) && A->rows == B->rows &&
          A->columns == B->columns);
}

int s21_is_valid(matrix_t *A) {
  return (A != NULL && A->matrix != NULL && A->columns > 0 && A->rows > 0);
}

int s21_is_square_matrix(matrix_t *A) {
  int status = 0;
  if (s21_is_valid(A)) {
    if (A->rows == A->columns) {
      status = 1;
    }
  }
  return status;
}

int s21_get_minor_matrix(matrix_t A, int curRow, int curColumn,
                         matrix_t *result) {
  int error = 0;
  int rowResult = 0;
  int columnResult = 0;
  if (!(s21_is_square_matrix(&A) && s21_is_square_matrix(result) &&
        A.rows >= 2 && result->rows == A.rows - 1 && curRow >= 0 &&
        curRow < A.rows && curColumn >= 0 && curColumn < A.columns)) {
    error = 1;
  }
  for (int r = 0; r < A.rows; r++)
    for (int c = 0; c < A.columns; c++) {
      rowResult = r;
      columnResult = c;
      if (r > curRow) rowResult = r - 1;
      if (c > curColumn) columnResult = c - 1;
      if (r != curRow && c != curColumn) {
        result->matrix[rowResult][columnResult] = A.matrix[r][c];
      }
    }

  return error;
}