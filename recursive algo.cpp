#include <stdio.h>
// recursive functions to calculate sum
int sum(int n) {
	if (n == 1)
	return 1;
	else
	return n + sum(n-1);
}

int main() {
	int N=15;
	int result = sum(N);
	printf("sum of first %d natural numbers = %d\n",N,result);
	return 0;
}


