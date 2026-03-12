#include <stdio.h>
// recursive functions to calculate sum
int factorial(int n) {
	if (n == 1)
	return 1;
	else
	return n *factorial(n-1);
}

int main() {
	int N=10;
	int result = factorial(N);
	printf("factorail of first %d natural numbers = %d\n",N,result);
	return 0;
}


