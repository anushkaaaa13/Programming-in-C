#include <stdio.h>
int main() {
	int m, n, i, j, x, ok = 1;
	printf("Enter no of rows, columns: ");
	scanf("%d %d", &m, &n);
	printf("Enter elements of matrix:\n");
	for (i =0; i < m; i++)
		for (j = 0; j < n; j++) {
			scanf("%d", &x);
			if (j > i && x) ok = 0;
		}
	if (m != n) printf("Matrix must be square matrix\n");
	else if (ok) printf("Lower triangular matrix\n");
	else printf("Not a lower triangular matrix\n");
	return 0;
}

