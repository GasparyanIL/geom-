#include "geom.h"

int incidence(double x, Segment s) {
	return (s.left <= x) && (x <= s.right);
}

void swap(Segment* a, Segment* b) {
	Segment c = *a;
	*a = *b;
	*b = c;
}

void swap_rand(Segment* a, int n) {
	for (int i = 0; i < n; i++) {
		swap(a + i, a + rand() % n);
	}
}

int is_subset_of_segments(Segment* a, int n, Segment s) {
	int flag = 0;

	swap_rand(a, n);

	for (int i = 0; i < n; i++) {

		if (s.left < s.right) {

			if (incidence(s.left, a[i]) && (a[i].right < s.right)) {
				s.left = a[i].right + eps;
				i = -1;
			}
			else if (incidence(a[i].left, s) && (s.right < a[i].right)) {
				s.right = a[i].left - eps;
				i = -1;
			}
			else if (incidence(s.left, a[i]) && incidence(s.right, a[i])) {
				flag = 1;
				break;
			}

		}
		else {
			flag = 1;
			break;
		}
	}

	return flag;
}

void Swap(double* a, double* b) {
	double c = *a;
	*a = *b;
	*b = c;
}

void fill_rand(Segment* a, int n) {
	for (int i = 0; i < n; i++) {
		a[i].left = (rand() % (2 * k)) - k;
		a[i].right = (rand() % (2 * k)) - k;
		if (a[i].left > a[i].right) Swap(&(a[i].left), &(a[i].right));
		else if (fabs(a[i].left - a[i].right) < eps) a[i].right++;
	}
}