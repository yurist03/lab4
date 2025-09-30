#include <locale.h>
#include <stdio.h>

int main() {
	setlocale(LC_ALL, "");

	int A, B, C;
	int cond;

	printf("¬ведите вес 3-Єх игрушек: ");
	scanf_s("%d %d %d", &A, &B, &C);
	cond = ((A % 7 == 0 && B % 7 == 0 && C % 7 == 0));

	printf("”слови€ соблюдены (1 - да; 0 - нет): %d", cond);
}