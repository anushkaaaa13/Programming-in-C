#include <stdio.h>
int main() {
	int n, x, p = 0, ng = 0;
	scanf("%d", &n);
	while (n--) {
		scanf("%d", &x);
		if (x > 0) p += x; else ng += x;
	}
	printf("%d\n%d\n", p, ng);
}