#include <stdio.h>
int main(void)
{
	// 192
	int X[20], Y[20], u, v, t, count, found;
	count = 0;
	printf("192. Enter u:\n");
	if (scanf("%d", &u) != 1) {
		printf("Error: Invalid input for u.\n");
		return 1;
	}
	if (u < 1 || u > 20) {
		printf("Error: u must be between 1 and 20.\n");
		return 1;
	}
	for (v = 0; v < u; v++) {
		if (scanf("%d", &X[v]) != 1) {
			printf("Error: Invalid input for X[%d].\n", v);
			return 1;
		}
	}
	for (v = 0; v < u; v++) {
		found = 0;
		for (t = 0; t < count; t++) {
			if (X[v] == Y[t]) {
				found = 1;
				break;
			}
		}
		if (!found) {
			Y[count++] = X[v];
		}
	}
	printf("192. Unique elements:\n");
	for (v = 0; v < count; v++)
		printf("192. Y[%d] = %d\n", v, Y[v]);

	// 197
	int P[20], U[20], L[20], r, w, lower, upper;
	double mean, amount;
	lower = 0;
	upper = 0;
	amount = 0;
	printf("197. Enter r:\n");
	if (scanf("%d", &r) != 1) {
		printf("Error: Invalid input for r.\n");
		return 1;
	}
	if (r < 1 || r > 20) {
		printf("Error: r must be between 1 and 20.\n");
		return 1;
	}
	for (w = 0; w < r; w++) {
		if (scanf("%d", &P[w]) != 1) {
			printf("Error: Invalid input for P[%d].\n", w);
			return 1;
		}
	}
	for (w = 0; w < r; w++) {
		amount += P[w];
	}
	mean = amount / r;
	for (w = 0; w < r; w++) {
		if (P[w] < mean)
			L[lower++] = P[w];
		else if (P[w] > mean)
			U[upper++] = P[w];
	}
	printf("197. Mean = %lf\n", mean);
	for (w = 0; w < upper; w++)
		printf("197. Upper[%d] = %d\n", w, U[w]);
	for (w = 0; w < lower; w++)
		printf("197. Lower[%d] = %d\n", w, L[w]);

	// 199
	double H[20];
	int h, c, first, last;
	printf("199. Enter h:\n");
	while (scanf("%d", &h) != 1) {
		printf("Error: Invalid input for h.\n");
		return 1;
	}
	while (h < 1 || h > 20) {
		printf("Error: h must be between 1 and 20.\n");
		return 1;
	}
	for (c = 0; c < h; c++) {
		while (scanf("%lf", &H[c]) != 1) {
			printf("Error: Invalid input for H[%d].\n", c);
			return 1;
		}
	}
	first = 0;
	while (first < h && H[first] <= 65)
		first++;
	last = h - 1;
	while (last >= 0 && H[last] <= 65)
		last--;
	while (first == h) {
		printf("Error: No elements greater than 65.\n");
		return 1;
	}
	printf("199. First element number: %d\n", first + 1);
	printf("199. Last element number: %d\n", last + 1);

	// 45
	double G[20], K;
	int m, b, less, equal, greater;
	less = 0;
	equal = 0;
	greater = 0;
	printf("45. Enter K, m:\n");
	if (scanf("%lf %d", &K, &m) != 2) {
		printf("Error: Invalid input.\n");
		return 1;
	}
	if (m < 1 || m > 20) {
		printf("Error: m must be between 1 and 20.\n");
		return 1;
	}
	for (b = 0; b < m; b++) {
		if (scanf("%lf", &G[b]) != 1) {
			printf("Error: Failed to read G[%d].\n", b);
			return 1;
		} 
	}
	for (b = 0; b < m; b++) {
		if (G[b] > K)
			greater++;
		else if (G[b] < K)
			less++;
		else
			equal++;
	}
	printf("45. Numbers greater than K: %d\n", greater);
	printf("45. Numbers less than K: %d\n", less);
	printf("45. Numbers equal to K: %d\n", equal);
		
	// 106
	double D[17];
	int n, a;
	printf("106. Enter n:\n");
	if (scanf("%d", &n) != 1) {
		printf("Error: Invalid input.\n");
		return 1;
	}
	if (n < 1 || n > 17) {
		printf("Error: n must be between 1 and 17.\n");
		return 1;
	}
	for (a = 0; a < n; a++) {
		if (scanf("%lf", &D[a]) != 1) {
			printf("Error: Failed to read D[%d].\n", a);
			return 1;
		}
	}
	n--;
	for (a = 0; a < n; a++)
		printf("106. D[%d] = %lf\n", a, D[a]);
	
	// 8a
	int A[10], i, p;
	printf("8.a) Enter a1 and step:\n");
	if (scanf("%d %d", &A[0], &p) != 2) {
		printf("Error: Invalid input.\n");
		return 1;
	}
	for (i = 1; i < 10; i++)
		A[i] = A[i - 1] + p;
	for (i = 0; i < 10; i++)
		printf("8.a) A[%d] = %d\n", i, A[i]);

	// 8b
	double B[20], z;
	int j;
	printf("8.b) Enter b1, z:\n");
	if (scanf("%lf %lf", &B[0], &z) != 2) {
		printf("Error: Invalid input.\n");
		return 1;
	}
	for (j = 1; j < 20; j++)
		B[j] = B[j - 1] * z;
	for (j = 0; j < 20; j++)
		printf("8.b) B[%d] = %lf\n", j, B[j]);
	
	// 8с
	int F[12], k;
	F[0] = 1;
	F[1] = 1;
	for (k = 2; k < 12; k++)
		F[k] = F[k - 1] + F[k - 2];
	for (k = 0; k < 12; k++)
		printf("8.c) F[%d] = %d\n", k, F[k]);
	return 0;
}