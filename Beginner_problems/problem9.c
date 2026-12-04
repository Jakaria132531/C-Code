//https://judge.beecrowd.com/en/problems/view/1021
#include <stdio.h>
#include <math.h>

int main() {
    int note[] = {100, 50, 20, 10, 5, 2}, result, result1;
    double coin[] = {1.0, 0.50, 0.25, 0.10, 0.05, 0.01};
    double N;
    scanf("%lf", &N);

    if (N >= 0 && N <= 1000000.00) {
        printf("NOTAS:\n");
        for (int i = 0; i < 6; i++) {
            result = N / note[i];
            N = N - result * note[i]; // we can also use fmod here. so,N = fmod(N, note[i]);. this is using to keep stable the decimal value. because after using N = (int)N % note[i], we lost our decimal value which may effect after calculating the coin value
            printf("%d nota(s) de R$ %d.00\n", result, note[i]);
        }

        N = N + 0.0001;  // To fix subtle decimal errors.
        printf("MOEDAS:\n");
        for (int i = 0; i < 6; i++) {
            result1 = N / coin[i];
            N = fmod(N, coin[i]);
            printf("%d moeda(s) de R$ %.2f\n", result1, coin[i]);
        }
    }

    return 0;
}
