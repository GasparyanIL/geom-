#ifndef AAA
#define AAA

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

#define eps 1.e-10
#define k 1000

typedef struct Segment {

	double left;
	double right;

} Segment;

int incidence(double x, Segment s);
int is_subset_of_segments(Segment* a, int n, Segment s);
void swap(Segment* a, Segment* b);
void swap_rand(Segment* a, int n);
void Swap(double*, double*);
void fill_rand(Segment* a, int n);

#endif