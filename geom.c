#include "geom.h"

int main(void) {

	Segment* arr;
	Segment s;
	int n = 1, len = 1, t, l;
	double a, b;
	FILE* f = fopen("t.txt", "r");
	if (f == NULL) return -1;
	if (fscanf(f, "%lf%lf", &a, &b) != 2) return -2;
	if (a >= b) return -3;

	arr = (Segment*)malloc(sizeof(Segment));
	arr[0].left = a;
	arr[0].right = b;

	while (fscanf(f, "%lf%lf", &a, &b) == 2) {

		len++;
		if (n < len) {
			n *= 2;
			arr = (Segment*)realloc(arr, sizeof(Segment) * n);
		}
		if (a >= b) {
			free(arr);
			return -3;
		}
		arr[len - 1].left = a;
		arr[len - 1].right = b;
	}
	
	scanf("%lf%lf", &a, &b);
	if (fabs(a - b) < eps) {
		free(arr);
		return -4;
	}
	if (a > b) {
		s.left = b;
		s.right = a;
		printf("\nLenght: ");
		scanf("%d", &l);
		arr = (Segment*)realloc(arr, sizeof(Segment) * l);
		fill_rand(arr, l);

		t = -clock();
		if (is_subset_of_segments(arr, l, s)) printf("\n\n\nYES\n\n\n");
		else printf("\n\n\nNO\n\n\n");
		t += clock();

		printf("\n\n\nTIME: %lf\n\n\n", (double)t / CLOCKS_PER_SEC);
		free(arr);
		return 0;
	}
	s.left = a;
	s.right = b;

	if (is_subset_of_segments(arr, len, s)) printf("\n\n\nYES\n\n\n");
	else printf("\n\n\nNO\n\n\n");

	free(arr);

	return 0;
}