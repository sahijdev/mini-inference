#include <stdio.h>
#include <cstdint>

struct TransformerConfig {
    int32_t vocabSize;
    int32_t embeddingDim;
    int32_t* embeddingTable;
    int32_t* transformerWeights;
    int32_t* queryWeights;
    int32_t* keyWeights;
    int32_t* valueWeights;
};

void matrixMult(int32_t* output, int32_t* table, int32_t* vector, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        int32_t outputRow = 0;
        for (int j = 0; j < cols; j++) {
            outputRow += table[i * cols + j] * vector[j];
        }
        output[i] = outputRow;
    }
}

int main() {
    printf("hello world");
}
