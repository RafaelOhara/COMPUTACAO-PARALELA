# include <stdio.h>
# include <stdlib.h>
# include <omp.h>

# define N 10000000
int main (){
    long long total =0;
    int *vetor = malloc(N * sizeof(int));
    for(int i = 0; i < N; i++) vetor[i]=10;

    double inicio = omp_get_wtime();
    omp_set_num_threads(2);
    #pragma omp parallel
    for(long i; i<N; i++){
        total += vetor[i];
    }
    double fim = omp_get_wtime();
    printf("tempo de execuçao: %f\n",fim - inicio);
    printf("Soma dos elementos: %lld\n",total);
    free(vetor);
    return 0;
}