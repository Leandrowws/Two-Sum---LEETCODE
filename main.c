#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* resultado = malloc(2 * sizeof(int));
    
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                resultado[0] = i;
                resultado[1] = j;
                *returnSize = 2;
                return resultado;
            }
        }
    }
    
    free(resultado); 
    *returnSize = 0;
    return NULL;
}

int main() {
    int nums[] = {2, 7, 11, 15};
    int target = 9;
    int returnSize;

    int* resultado = twoSum(nums, 4, target, &returnSize);

    if (resultado != NULL) {
        printf("Indices encontrados: %d e %d\n", resultado[0], resultado[1]);
        free(resultado); 
    } else {
        printf("Nenhuma solucao encontrada\n");
    }

    return 0;
}