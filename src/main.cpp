#include <stdio.h>
#include <cstdint>
#include <cmath>

struct TransformerConfig {
    int32_t vocabSize;
    int32_t embeddingDim;
    int32_t layers;
    int32_t attentionHeads;
    int32_t* embeddingTable;
    int32_t* transformerWeights;
    int32_t* queryWeights;
    int32_t* keyWeights;
    int32_t* valueWeights;
};

struct Transformer {
    int32_t* kvCache;

};

void matrixMult(int32_t* output, int32_t* table, int32_t* vector, int32_t rows, int32_t cols) {
    for (int i = 0; i < rows; i++) {
        int32_t outputRow = 0;
        for (int j = 0; j < cols; j++) {
            outputRow += table[i * cols + j] * vector[j];
        }
        output[i] = outputRow;
    }
}

void rmsNorm(int32_t* vector, int32_t size) {
    int sumSquare = 0;
    for (int i = 0; i < size; i++) {
        sumSquare += vector[i] * vector[i];
    }
    
    int rms = std::sqrt(sumSquare / size);
    for (int i = 0; i < size; i++) {
        vector[i] /= rms;
    }
}

int main() {
    printf("hello world");
}